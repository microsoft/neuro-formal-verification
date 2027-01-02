# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Read-only access to a preprocessed real-PR dataset.

The evaluation consumes a dataset; it never mines, clones, fetches or labels.
A dataset is a self-contained directory:

    <dataset>/
      dataset.json                 {"format": "nfv-real-pr-dataset", "version": 1, "name", "description",
                                    "repositories": {"owner/name": "<relative path to a git repository>"}}
      repos/<name>                 git clone (no checkout needed) containing every base and head commit;
                                   not bare, because NFV reads it with `git -C`, which hosts with
                                   `safe.bareRepository=explicit` refuse for bare repositories
      cases/<id>/case.json         the change and its ground truth (see `schema.validate_case`)
      cases/<id>/intent.md         intent given to NFV (the file named by `intent_file`)
      cases/<id>/change.diff       precomputed `git diff base head`
      cases/<id>/<evidence diff>   optional precomputed diff per evidence item (`defect.evidence[].diff`)

Evaluation outputs (NFV runs, judge rows, scores) go to a separate output
directory and never into the dataset.
"""

from __future__ import annotations

import json
import re
import subprocess
from dataclasses import dataclass, field
from pathlib import Path

from . import schema

FORMAT = "nfv-real-pr-dataset"
VERSION = 1
CHANGE_DIFF = "change.diff"
_ID = re.compile(r"[a-z0-9][a-z0-9._-]*")


class DatasetError(ValueError):
    pass


def _inside(root: Path, relative) -> Path | None:
    """`root/relative` when `relative` is a plain relative path that stays inside `root`."""
    if not isinstance(relative, str) or not relative or relative.startswith("/") or "\\" in relative:
        return None
    parts = Path(relative).parts
    if any(part in ("..", "") for part in parts):
        return None
    return root / relative


@dataclass
class Dataset:
    root: Path
    name: str
    description: str
    repositories: dict = field(default_factory=dict)

    def case_dir(self, case_id) -> Path:
        if not isinstance(case_id, str) or not _ID.fullmatch(case_id) or not (self.root / "cases" / case_id).is_dir():
            raise KeyError(f"unknown case {case_id!r}")
        return self.root / "cases" / case_id

    def _load(self, directory: Path) -> dict:
        case = schema.load_case(directory)
        if case["repository"] not in self.repositories:
            raise schema.CaseError(f"{directory.name}: repository {case['repository']} is not in dataset.json")
        if not (directory / CHANGE_DIFF).is_file():
            raise schema.CaseError(f"{directory.name}: missing {CHANGE_DIFF}")
        for item in (case.get("defect") or {}).get("evidence", []):
            if "diff" in item and not (directory / item["diff"]).is_file():
                raise schema.CaseError(f"{directory.name}: missing evidence diff {item['diff']}")
        return case

    def case(self, case_id) -> dict:
        directory = self.case_dir(case_id)
        try:
            return self._load(directory)
        except schema.CaseError as exc:
            raise KeyError(str(exc)) from exc

    def scan(self) -> tuple[list, list]:
        """(valid (directory, case) pairs including rejected ones, invalid-case messages)."""
        valid, invalid = [], []
        root = self.root / "cases"
        for directory in sorted(p for p in root.iterdir() if p.is_dir()) if root.is_dir() else []:
            try:
                valid.append((directory, self._load(directory)))
            except schema.CaseError as exc:
                invalid.append(str(exc))
        return valid, invalid

    def cases(self, include_rejected=False) -> list:
        """Every case, in id order; raises `schema.CaseError` on the first invalid one."""
        root = self.root / "cases"
        out = []
        for directory in sorted(p for p in root.iterdir() if p.is_dir()) if root.is_dir() else []:
            case = self._load(directory)
            if include_rejected or case["label_status"] != "rejected":
                out.append((directory, case))
        return out

    def intent(self, case) -> str:
        return schema.read_intent(self.case_dir(case["id"]), case)

    def change_diff(self, case) -> str:
        return (self.case_dir(case["id"]) / CHANGE_DIFF).read_text(encoding="utf-8", errors="replace")

    def evidence_diff(self, case, ref) -> str | None:
        """Precomputed diff of one recorded evidence item; None when the dataset ships none."""
        for item in (case.get("defect") or {}).get("evidence", []):
            if item.get("ref") == ref:
                if "diff" not in item:
                    return None
                return (self.case_dir(case["id"]) / item["diff"]).read_text(encoding="utf-8", errors="replace")
        raise KeyError(f"{ref!r} is not evidence of {case['id']}")

    def repo(self, case) -> Path:
        return self.repositories[case["repository"]]


def load_dataset(path) -> Dataset:
    root = Path(path).expanduser().resolve()
    try:
        manifest = json.loads((root / "dataset.json").read_text(encoding="utf-8"))
    except (OSError, json.JSONDecodeError) as exc:
        raise DatasetError(f"{root}: unreadable dataset.json: {exc}") from exc
    if not isinstance(manifest, dict) or manifest.get("format") != FORMAT or manifest.get("version") != VERSION:
        raise DatasetError(f"{root}: dataset.json must declare format {FORMAT!r} version {VERSION}")
    repositories = {}
    for name, relative in (manifest.get("repositories") or {}).items():
        target = _inside(root, relative)
        if not re.fullmatch(r"[\w.-]+/[\w.-]+", str(name)) or target is None:
            raise DatasetError(f"{root}: repository {name!r} must map owner/name to a path inside the dataset")
        if not target.is_dir():
            raise DatasetError(f"{root}: repository directory {relative} is missing")
        repositories[name] = target
    return Dataset(root=root, name=str(manifest.get("name") or root.name),
                   description=str(manifest.get("description") or ""), repositories=repositories)


def check_commits(ds: Dataset) -> list[str]:
    """Commits that the cases need but their dataset repository lacks."""
    problems = []
    for _, case in ds.cases(include_rejected=True):
        for field_name in ("base_sha", "head_sha"):
            sha = case[field_name]
            result = subprocess.run(["git", "-C", str(ds.repo(case)), "cat-file", "-e", f"{sha}^{{commit}}"],
                                    capture_output=True)
            if result.returncode:
                problems.append(f"{case['id']}: {field_name} {sha[:10]} is not in {ds.repo(case).name}")
    return problems
