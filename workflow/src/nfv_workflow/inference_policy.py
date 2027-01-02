# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Inference settings shared by preparation and the SDK runtime."""

import os

from .github import Abstain


def hosted_organization_token():
    """Hosted inference must use the explicitly passed Actions installation token."""
    mode = os.environ.get("NFV_HOSTED_BILLING")
    if mode is None:
        return None
    if (mode != "organization" or os.environ.get("GITHUB_ACTIONS") != "true"
            or os.environ.get("NFV_HOSTED_OWNER_TYPE") != "Organization"):
        raise Abstain("Hosted inference requires organization billing in organization-owned Actions")
    token = os.environ.get("NFV_HOSTED_INFERENCE_TOKEN")
    if not token:
        raise Abstain("Hosted organization inference requires its Actions token; no PAT fallback")
    return token


def inference_policy():
    return {"requested_max_output_tokens": 64000, "reasoning_effort": "medium",
            "provider_policy": "configured-copilot-provider"}
