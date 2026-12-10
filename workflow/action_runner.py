# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Launch only the Action's trusted package, never the subject checkout."""

from pathlib import Path
import sys

sys.path.insert(0, str(Path(__file__).resolve().parent / "src"))

from nfv_workflow.action import main


if __name__ == "__main__":
    raise SystemExit(main())
