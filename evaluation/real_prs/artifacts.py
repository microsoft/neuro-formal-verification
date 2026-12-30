# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Read-only access to the files of one NFV run directory.

`run_files` lists the regular files of a run (symlinks are neither listed nor
followed). `ArtifactReader` serves those files to an LLM judge in pages and by
literal search, and records which byte ranges were read so the judge's
artifact coverage can be reported next to its verdict.
"""

from __future__ import annotations

import json
import os
from pathlib import Path

CHUNK = 40_000
SEARCH_LIMIT = 40


def run_files(run_dir) -> list[dict]:
    """Regular files inside the run directory, as sorted `{"path", "size"}` rows."""
    run_dir = Path(run_dir)
    files, pending = [], [run_dir]
    while pending:
        for entry in sorted(pending.pop().iterdir()):
            if entry.is_symlink():
                continue
            if entry.is_dir():
                pending.append(entry)
            elif entry.is_file():
                files.append({"path": entry.relative_to(run_dir).as_posix(), "size": entry.stat().st_size})
    return sorted(files, key=lambda f: f["path"])


def read_bytes(run_dir, path, offset=0, length=None) -> tuple[bytes, int]:
    """Bytes of one listed file (`O_NOFOLLOW`), and the file's size."""
    descriptor = os.open(Path(run_dir) / path, os.O_RDONLY | getattr(os, "O_NOFOLLOW", 0))
    with os.fdopen(descriptor, "rb") as handle:
        size = os.fstat(handle.fileno()).st_size
        handle.seek(offset)
        return handle.read(-1 if length is None else length), size


def _merged_length(ranges) -> int:
    total, end = 0, -1
    for first, last in sorted(ranges):
        if last <= end:
            continue
        total += last - max(first, end)
        end = last
    return total


class ArtifactReader:
    def __init__(self, run_dir, chunk=CHUNK):
        self.run_dir = Path(run_dir)
        self.chunk = chunk
        self.files = run_files(self.run_dir)
        self._sizes = {f["path"]: f["size"] for f in self.files}
        self._ranges: dict[str, list] = {}
        self.calls = 0

    def manifest_text(self) -> str:
        lines = [f"{f['path']}  ({f['size']} bytes)" for f in self.files]
        return "\n".join(lines)

    def text(self, path) -> str:
        """Whole file, for content the prompt includes inline (counted as read)."""
        if path not in self._sizes:
            raise KeyError(f"unknown artifact {path!r}")
        data, size = read_bytes(self.run_dir, path)
        self._ranges.setdefault(path, []).append((0, size))
        return data.decode("utf-8", errors="replace")

    def read(self, path, offset=0) -> str:
        self.calls += 1
        if path not in self._sizes:
            raise KeyError(f"unknown artifact {path!r}; use list_artifacts for valid paths")
        offset = max(0, int(offset))
        data, size = read_bytes(self.run_dir, path, offset, self.chunk)
        end = offset + len(data)
        if data:
            self._ranges.setdefault(path, []).append((offset, end))
        more = f"; next offset {end}" if end < size else "; end of file"
        return f"[{path}: bytes {offset}-{end} of {size}{more}]\n" + data.decode("utf-8", errors="replace")

    def search(self, query, path=None, limit=SEARCH_LIMIT) -> str:
        """Literal, case-insensitive search; returns `path:line: text` rows."""
        self.calls += 1
        needle = str(query).lower()
        if not needle:
            return "no matches (empty query)"
        if path is not None and path not in self._sizes:
            raise KeyError(f"unknown artifact {path!r}")
        hits = []
        for name in [path] if path else list(self._sizes):
            data, _ = read_bytes(self.run_dir, name)
            for number, line in enumerate(data.decode("utf-8", errors="replace").splitlines(), 1):
                if needle in line.lower():
                    hits.append(f"{name}:{number}: {line.strip()[:240]}")
                    if len(hits) >= limit:
                        return "\n".join(hits) + f"\n[first {limit} matches; narrow the query or pass a path]"
        return "\n".join(hits) if hits else "no matches"

    def coverage(self) -> dict:
        read = {path: _merged_length(ranges) for path, ranges in sorted(self._ranges.items())}
        return {"files_total": len(self.files), "bytes_total": sum(self._sizes.values()),
                "files_read": len(read), "bytes_read": sum(read.values()), "read": read,
                "tool_calls": self.calls}

    def sdk_tools(self) -> list:
        """Read-only Copilot SDK tools over this run directory."""
        from copilot.tools import Tool, ToolResult

        def wrap(function):
            def handler(invocation):
                arguments = invocation.arguments or {}
                if isinstance(arguments, str):
                    arguments = json.loads(arguments or "{}")
                try:
                    return ToolResult(text_result_for_llm=function(arguments))
                except (KeyError, ValueError, OSError) as exc:
                    return ToolResult(text_result_for_llm=f"error: {exc}", result_type="failure", error=str(exc))
            return handler

        return [
            Tool(name="list_artifacts", skip_permission=True,
                 description="List every file of the NFV run with its size in bytes.",
                 parameters={"type": "object", "properties": {}},
                 handler=wrap(lambda a: self.manifest_text())),
            Tool(name="read_artifact", skip_permission=True,
                 description=f"Read one NFV run file in pages of {self.chunk} bytes, starting at a byte offset.",
                 parameters={"type": "object", "required": ["path"], "properties": {
                     "path": {"type": "string", "description": "Path exactly as listed by list_artifacts"},
                     "offset": {"type": "integer", "minimum": 0, "description": "Byte offset (default 0)"}}},
                 handler=wrap(lambda a: self.read(a["path"], a.get("offset", 0)))),
            Tool(name="search_artifacts", skip_permission=True,
                 description="Literal, case-insensitive search over all NFV run files (or one file).",
                 parameters={"type": "object", "required": ["query"], "properties": {
                     "query": {"type": "string"},
                     "path": {"type": "string", "description": "Optional file to search"}}},
                 handler=wrap(lambda a: self.search(a["query"], a.get("path")))),
        ]
