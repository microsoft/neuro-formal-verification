<!-- Copyright (c) Microsoft Corporation.
Licensed under the MIT License. -->

# NFV PR reviewer

A prototype **neuro-formal code reviewer** available through GitHub Agentic
Workflows (AW) or a local Docker-backed coding-agent skill, based on
[*Neuro-Formal Verification: Agentic Language-Agnostic Formal Program Reasoning*](https://arxiv.org/abs/2608.21516).

For each PR, NFV reads the change and its stated intent, selects
behavioral properties, and translates relevant source into Dafny (default) or Lean 4. It attempts
verification and refutation, then generates an evidence-linked report.
PR code is never executed.

Results concern translated models under stated assumptions. Findings are
**conditional MODEL refutations, not confirmed source bugs**; failure to refute
does not establish correctness.

## Choose how to review a PR

| Experience | Where it runs | Result | Get started |
|---|---|---|---|
| **AW-based review** | GitHub Actions, automatically on eligible PRs | One evidence-linked PR comment | [AW setup](#aw-based-review) |
| **Docker-based review** | Your machine, on request from a coding agent | Local Markdown report and native evidence | [Docker skill setup](#docker-based-review) |
| **Hosted opt-in review** | NFV-operated Actions, for consenting public repositories | PR comments and/or issues | [Signup and consent](#hosted-opt-in-review) |

All three use the PR-review engine for intent/property extraction, model-validation,
verification and witnessed refutation with Dafny or Lean. Docker review does
not require AW, Actions workflows or an NFV installation in the target
repository. It does not run the nightly benchmark unless `--benchmark` is
explicitly selected.

Report-only source presentation allows one tool-free correction of rejected
JSON or source mappings within the original timeout. Proof evidence and
validation gates stay unchanged; invalid corrections still block findings
publication and produce an incomplete-review diagnostic.

Failures are contained at function, property and whole-review boundaries.
Extraction failures retain a per-function coverage gap and do not prevent
inspection of the remaining selected functions. Resource limits do not truncate
the selected function, weaken proof gates or invent properties. Terminal setup,
input, inference, analysis or report-rendering errors produce a bounded
incomplete-review comment with the stage, error and retained evidence.
These notifications are not accepted findings or successful reviews.
An uncertain comment submission is never retried; the driver emits the separate
`report_incomplete` signal instead. Handled errors exit cleanly only after
terminal submission, while evidence retains the infrastructure-failure status.
If both reporting paths are unavailable, the process still fails explicitly.
User cancellation and host termination cannot promise a final notification.

For the shared engine and preparation/output paths, see the
[workflow diagram](MAINTAINER.md#connected-nfv-workflows).

### Patch-aware property extraction

The default `auto` review mode uses captured PR intent to recognize bug fixes.
For a patch, NFV seeks two kinds of whole properties and checks **both against
the patched code**, using the same Dafny or Lean pipeline:

- **Bug fix:** the intended correction holds on the bug-triggering inputs.
- **Preservation:** existing functionality inferred from the **pre-patch code**
  still holds, excluding behavior that the fix intentionally corrects.

Pre-patch source is captured as immutable base blobs and used as specification
evidence, not as the implementation under verification. Preservation properties
carry base-snapshot quotations; they are hypotheses about intended functionality,
not a blanket assertion that every old behavior was correct or a proof of full
base/head equivalence. Both kinds retain NFV's model-conditional interpretation.

Use repository variable `NFV_REVIEW_MODE=patch` to force patch extraction or
`general` to retain ordinary property selection. Local reviews and the `extract`
command accept `--review-mode auto|patch|general`, overriding that environment
variable. An explicit patch-review request in captured intent can also inform
automatic classification; it cannot change proof gates or trusted configuration.

Patch selection inspects at most five changed functions, sharing the existing
ten-property budget to leave room for both kinds. Missing or ambiguous pre-patch
context, or an ungrounded obligation, produces an explicit extraction coverage
gap rather than an invented contract. `extraction.json` records classification
evidence, selected/omitted functions and per-function gaps; property evidence and
the report label bug-fix versus preservation obligations. Extraction coverage
does not establish that every regression or intended correction was checked.
Benchmarks use their supplied properties and do not classify patches.

## Hosted opt-in review

This prototype service uses NFV-owned infrastructure, credentials and inference
credits. Repository owners do not install AW or a GitHub App, supply secrets,
or grant NFV collaborator access. They can install the AW reviewer independently
later. Inference is billed directly to the **NFV host organization**, not the
target repository or an individual's Copilot seat. Availability requires
[operator activation](MAINTAINER.md#hosted-review-service).

To sign up:

1. Add `.github/nfv-consent.json` to your repository's default branch:

   ```json
   {
     "repository": "owner/project",
     "delivery": "pr-comment",
     "if_merged": "issue"
   }
   ```

2. Add a top-level comment to the NFV operators' pinned signup discussion
   containing `owner/project` and a GitHub link to that consent file on the
   current default branch (often `main`, but not necessarily).
3. An NFV moderator reviews the request and records it as `pending` or
   `approved` in the host's public
   [repository registry](../.github/nfv-hosted-repositories.json).
   Requests are processed manually; posting a comment does not automatically
   create a registry entry. Reviews start only after explicit approval.

The discussion is an intake channel, not an authorization source. The service
does not scan discussion comments: moderators maintain the registry separately,
so discussion flooding cannot interrupt reviews of approved repositories.
Both moderator approval and valid consent on the current default branch are
required. The `repository` must match its canonical GitHub name, preventing a fork
from inheriting its parent's consent. These three fields are required; there is
no `version` field. `delivery` accepts `pr-comment`, `issue` or `both`;
`if_merged` accepts `issue` or `skip` and overrides delivery after merge.
Closed-unmerged PRs are not published to. Issues contain the same generated
report as PR comments; NFV never posts an approval or change-request review.
Repository interaction restrictions and disabled issues can prevent delivery.

NFV scans approved, consenting repositories for non-draft, same-repository open PRs.
Fork PRs, private repositories and archived repositories are excluded.
It selects the oldest unattempted PR in each repository, cycling round-robin
with a durable cursor between runs. It admits at most **10 attempts per UTC day**
across the whole service, including failures and interruptions. Each PR has
one automatic attempt, even after pushes or later consent changes. Publication
is suppressed if the PR head changed after capture. Source remains immutable,
inspection-only data; the engine supports Dafny and Lean without executing PR
code, installing target dependencies or running target tests. Each PR's review
worker is terminated after **60 minutes**, including extraction, verification,
refutation, optional follow-ups and report generation.

Operators can explicitly dispatch a single approved PR through the workflow's
`pilot_pr` URL input, without enabling hourly polling. This preserves consent,
approval, budgets and the one-lifetime-attempt rule; it never falls back to
reviewing other PRs.

### Hosted publication credentials and organization policies

These steps are for **NFV operators**, not enrolling repository owners.
`NFV_HOSTED_GITHUB_TOKEN` is an NFV-owned GitHub credential for reading public
target repositories and posting comments/issues. It is separate from the host's
short-lived `GITHUB_TOKEN`, which provides organization-billed inference and
ledger access. Target owners supply no token.

1. Sign into the approved NFV publication account and open
   [personal access tokens (classic)](https://github.com/settings/tokens).
   Classic tokens are PATs; fine-grained PATs have limitations for contributing
   to unrelated public repositories without collaborator access.
2. Generate a classic PAT with a unique note, a short expiration and
   `public_repo` scope. Do not select full `repo`, `workflow` or administrative
   scopes. `public_repo` still grants broad access to public repositories where
   the account has permissions; prefer a dedicated, minimally privileged
   service account.
3. Respect each target organization's token policy. The Microsoft Open Source
   enterprise enforces a maximum classic-PAT lifetime of **8 days**; use
   **7 days** for this pilot. Other organizations may impose different limits
   or prohibit classic PATs. Follow the current API diagnostic rather than
   changing target policies.
4. For SAML-protected targets, find the token's **Configure SSO** menu and
   **Authorize** the target organization, completing organizational sign-in if
   prompted. A newly generated or regenerated token may require authorization
   again. If no organization is available, establish the account's organizational
   SSO identity or contact its administrators; consent does not bypass SSO.
5. In the **NFV host repository**, open **Settings > Secrets and variables >
   Actions** and create or update the repository secret
   `NFV_HOSTED_GITHUB_TOKEN`. Paste the token only into that secret field, never
   into a discussion, PR, source file or agent conversation. Secret presence
   alone does not prove the token works.
6. Track expiration and rotate the secret before it expires. Do not revoke an
   old token until its other uses are understood. Verify access and publication
   through a separately authorized pilot; keep hourly polling disabled until
   configuration and applicable service-policy approval are confirmed.

A public repository can still reject authenticated requests under enterprise
token-lifetime rules, SAML enforcement, interaction restrictions or other
organization policies. A `403` reporting excessive token lifetime requires a
compliant replacement token; a `403` reporting SAML enforcement requires SSO
authorization. Neither is an inference-billing failure.

Before dispatching again after a credential fix, inspect the hosted ledger:
only a failure **before reservation** leaves the PR eligible for another
attempt. Never reset a reserved attempt or automatically retry an uncertain
comment/issue write. An already-running review cannot promise publication if
the credential expires or access is revoked.

### Hosted review dashboard

The [hosted PR dashboard](https://microsoft.github.io/neuro-formal-verification/hosted.html)
lists durable attempts, reviewed heads, publication receipts and failure diagnostics.
Filter by repository/PR, attempt status or PR kind. **Pilot/test**, **Regular**
and **Unclassified** are operator-maintained labels, not inferred from authors
or branch names. Pilot/test PRs may contain genuine fixes; unclassified PRs have
not been labeled. Published means a report was delivered, not that the source
was proved correct; open its report for model-conditional property outcomes.

The existing Pages workflow refreshes the dashboard after hosted runs, including
failures, without inference or proof reruns. Reserved attempts can be running or
interrupted; unattempted PRs and repository-installed reviews are not listed.

### Revoking consent or approval

Removing the consent file, removing the registry entry, or changing its status
to `pending` blocks new analysis or publication once detected. Only approved
entries are selected for PR scanning; pending entries receive no target API
checks or inference. Consent, delivery preferences and current moderator
approval are rechecked before analysis and each publication. A review already
in flight may finish computing, but cannot publish after observed revocation. A
check followed by a write is not atomic with GitHub: removal or merge in that
small interval cannot recall a write already sent. Malformed or inaccessible
consent pauses work with diagnostics. Existing comments/issues are not deleted.
NFV retains registered repository identities and makes lightweight consent
checks for approved entries, so restoring a valid file can resume service
without another signup while approval remains valid. Existing ledger entries
alone never authorize a review. A default-branch change requires the moderator
to update the approved consent link; repository transfers require operator
inspection and renewed enrollment.

See [privacy and data handling](../PRIVACY) and the
[daily/monthly cutoff plan](MAINTAINER.md#hosted-review-budget-and-daily-cutoff).

## AW-based review

Same-repository PRs targeting any branch are eligible; fork PRs are
skipped. Each PR gets one automatic attempt when opened non-draft or marked ready.
Admission records attempts, including failures. Pushes and repeated
ready transitions neither cancel nor repeat it. The saved snapshot is reviewed
even after merge. Retries require an explicit rerun. Both sessions require
`NFV_RELEASE_SHA`.

Completed reports can still post after the PR closes or merges. If gh-aw
definitively skips the original comment on closure, a trusted, report-only job
publishes that exact saved report after successful threat detection. It checks
the event snapshot, skipped submission and existing bot comments; it never
reruns analysis, edits report text or retries an uncertain comment write.

**Installation:** [Onboarding](ONBOARDING.md).
Installation and upgrades default to the latest published stable NFV release,
resolved once to an immutable commit SHA. Keep the workflow package and
`NFV_RELEASE_SHA` pinned to that same commit.

NFV releases are public and need no separate download credential. Inference uses
the configured Copilot PAT or explicitly approved organization billing; client
repository access and publication use the job-scoped Actions token.
New installations default to `gpt-5.6-sol`; an explicit approved model overrides it.
This repository reuses the same workflows for organization-billed self-review;
the installer still defaults client installations to PAT billing and rewrites
the workflow permissions for the selected mode. See
[self-review configuration](MAINTAINER.md#self-review-configuration).

The PR workflow sources and generated locks use pinned gh-aw **v1.4.5**
(an upstream prerelease containing the reusable-call accounting fix). The reusable
workers keep threat detection enabled without creating detection tracking
issues; their diagnostics remain in Actions. Compiler maintenance is described
in the [maintainer guide](MAINTAINER.md#installer-and-workflow-maintenance).

If either session's daily AI-credit guard blocks review, the workflow fails
and states that review was not performed. Activation's accounting summary
separates recorded usage from conservative estimates; these are not provider
billing. A main-session budget block occurs before reserving the PR's automatic
attempt. A later source-context block retains that reservation.

The workflows must exist in the target branch/PR merge ref; installing NFV does
not add them to older branches.

This repository additionally enforces a
[draft-only contributor policy](../CONTRIBUTING.md#pull-requests). Its NFV
admission checks writer authorization before either inference session, separately
from asynchronous draft conversion. This repository-specific check does not
change admission in client installations; fork PRs remain ineligible everywhere.

When no changed function is inspectable, a confirmed C/C++ comment-only change
is recorded as `skipped`, with a reason and no analysis report or property
outcomes. Confirmation compares captured immutable base/head code after masking
comments. Missing context, unsupported boundaries and malformed source remain
visible failures, not successful empty reviews. Local runs expose the same
`skipped` status and do not produce a final report.

<a id="upgrade-an-existing-installation"></a>

**More:** [Configuration](REFERENCE.md#configure-github-agentic-workflows),
[upgrades](ONBOARDING.md#upgrade-an-existing-installation), and
[configuration reference](REFERENCE.md).
For expired tokens and other common problems, see the [FAQ](FAQ.md).

## Docker-based review

Use the [nfv-local skill](../.github/skills/nfv-local/SKILL.md) from your coding
agent to review a PR URL, or a committed change with explicit intent. The
trusted launcher captures immutable source as data; a detached Docker worker
extracts properties and runs the same native reviewer engine. No PR code,
dependencies, hooks or tests are executed, and no report is posted automatically.

The AW path first runs an automatic source-context agent. Local review does
not include that agent: optional `--context-manifest` hints name bounded paths
and symbols recaptured from the same immutable snapshot, not prose contracts.
Local PR reviews perform intent/property extraction; benchmarks instead use
supplied, label-blinded properties and do not exercise that extraction.

### Use the Dockerized skill from your repository

You can stay in your existing repository checkout; no NFV clone or changes
to your project's dependencies are required. A target checkout is not needed
when reviewing a PR by URL. The skill and trusted launcher live in personal
directories; the dependency image packages Python, the Copilot SDK, Dafny
4.11.0/Z3 4.12.1 and Lean 4.19.0 with bundled Std, without Mathlib.

Use Bash on Linux or WSL, with Python 3.11+ and venv support, Git, GitHub CLI,
Copilot CLI and a running Docker daemon with Linux amd64 container support.
Check these in the same terminal from which you launch Copilot:

```bash
python3 --version
git --version
gh auth status
copilot --version
docker info
```

Authenticate GitHub CLI with `gh auth login` if necessary. Do not run Copilot
as root. Docker access is required for the launcher, not just image builds;
the Docker group grants effectively root-level access and requires approval
on managed machines. In WSL, use a Linux virtualenv rather than a Windows one.

**Choose a trusted revision.** Use the latest published stable NFV release that
contains `nfv-workflow local start --pr`, resolved once to a full commit SHA,
following [release selection](ONBOARDING.md#select-a-release). If no such release
exists, stop or explicitly authorize testing a maintainer-provided development
SHA. Never substitute the default branch tip. Replace `APPROVED_NFV_SHA` in the
following prompt with that exact 40-character SHA.

Start `copilot` from your own repository checkout and ask it:

> Install the personal nfv-local skill and its Docker runtime from
> microsoft/neuro-formal-verification at APPROVED_NFV_SHA. Download that exact
> revision's `.github/skills/nfv-local/SKILL.md` and `workflow/README.md`.
> Install the skill under `~/.copilot/skills/nfv-local`; stop if an installation
> already exists rather than overwriting it. Keep the matching README.md and an
> isolated launcher virtualenv under `~/.local/share/nfv/APPROVED_NFV_SHA`.
> Install both NFV packages from that revision, using only the workflow's
> `[local]` extra on the host. Build the Docker image from the same pinned remote
> Git context, tagged `nfv-local:APPROVED_NFV_SHA`. Check host and container
> `local start --help`. Do not clone NFV into my checkout, install my repository's
> dependencies, change repository files, start inference or publish anything.

The setup agent can use GitHub's read-only contents API to download the skill
and guide at the selected SHA. The launcher installation is:

```bash
NFV_SHA=APPROVED_NFV_SHA
NFV_HOME="$HOME/.local/share/nfv/$NFV_SHA"
python3 -m venv "$NFV_HOME/venv"
"$NFV_HOME/venv/bin/python" -m pip install \
  "neuro-formal-verification @ git+https://github.com/microsoft/neuro-formal-verification.git@$NFV_SHA" \
  "neuro-formal-verification-workflow[local] @ git+https://github.com/microsoft/neuro-formal-verification.git@$NFV_SHA#subdirectory=workflow"
docker build --platform linux/amd64 -t "nfv-local:$NFV_SHA" \
  "https://github.com/microsoft/neuro-formal-verification.git#$NFV_SHA"
```

These installs and the build download trusted NFV source temporarily; no
user-maintained NFV checkout or prebuilt registry image is assumed. They do
not run inference. Keep the SHA-pinned launcher, skill, guide and image together
when upgrading.

Loading the skill does not install its launcher. Before collecting a PR, run
`"$NFV_HOME/venv/bin/nfv-workflow" local start --help` and confirm `--pr`,
`--runtime` and `--backend` are available. Always use that absolute executable,
not a global `nfv-workflow` found on PATH. If `local` or `start` is rejected,
the skill and CLI do not match; use the isolated installation above rather
than upgrading global packages. This is not an Ubuntu or Docker diagnostic.
Docker packages the worker, not the host launcher; check `docker info` separately.

**Use a published image instead of building.** If the selected stable release
has a successful **Publish NFV container** run, use the exact GHCR digest from
that run's summary or `nfv-image-reference` artifact. The recorded source SHA
must match the launcher, skill and guide. Publication instructions are in the
[maintainer guide](MAINTAINER.md#publish-a-container).

```bash
NFV_IMAGE=ghcr.io/microsoft/neuro-formal-verification/nfv-local@sha256:APPROVED_IMAGE_DIGEST
docker pull "$NFV_IMAGE"
docker run --rm --network none "$NFV_IMAGE" local start --help
```

Skip `docker build` and use `--image "$NFV_IMAGE"` in place of
`--image "nfv-local:$NFV_SHA"` below. Tell the setup/review agent to use this
digest rather than build an image. Do not use `latest` or assume every release
has an image. Publication currently supports Linux amd64 (including WSL2);
registry visibility must be public for anonymous pulls.

### Review a PR from your coding agent

Restart Copilot so it discovers the skill. Before launching the new session,
configure `COPILOT_GITHUB_TOKEN` securely in its terminal environment for the
approved inference account; use `GH_TOKEN` for authenticated source API access.
Never paste tokens into agent chat, shell command arguments or files. Copilot
CLI sign-in or `gh auth login` alone does not configure these container
environment variables. Do not let the agent print or retrieve token values.
The Docker worker receives environment credentials, not your home directory;
the inspected checkout is not mounted into it.

Ask Copilot, replacing the PR number, SHA, backend and model:

Use `gpt-5.6-sol` unless you approve another model. Local launches require an
explicit `--model`; they do not silently inherit the coding agent's own model.

> Use nfv-local to review https://github.com/OWNER/REPO/pull/NUMBER.
> Use the launcher at ~/.local/share/nfv/APPROVED_NFV_SHA/venv/bin/nfv-workflow,
> the matching guide at ~/.local/share/nfv/APPROVED_NFV_SHA/README.md,
> Docker image nfv-local:APPROVED_NFV_SHA, backend APPROVED_BACKEND
> (dafny or lean), and model APPROVED_MODEL. This is a PR review, not a benchmark.
> Keep runs under ~/.local/share/nfv/runs. Confirm the PR scope, limits and billing
> account and obtain my explicit authorization before starting inference.
> Return the asynchronous run ID and keep the generated Markdown report local.
> Do not execute PR code or publish anything.

The PR description, discussion and immutable comparison commit messages supply
intent; `--intent-file` can add explicit intent. Open (including draft) and
merged `github.com` PRs are supported, including fork PRs for manual local
review. Closed-unmerged PRs and other hosts fail explicitly. This does not
change AW's automatic-review admission or fork restrictions.

After authorizing the chosen scope, backend and model, the underlying launch
command is:

```bash
"$NFV_HOME/venv/bin/nfv-workflow" local --runs-dir "$HOME/.local/share/nfv/runs" \
  start --pr https://github.com/OWNER/REPO/pull/NUMBER \
  --runtime docker --image "nfv-local:$NFV_SHA" \
  --backend APPROVED_BACKEND --model APPROVED_MODEL --authorize-inference
```

`start` freezes the PR's base/head commits, description and captured source,
then returns JSON containing a run ID, directory and log path. Later pushes,
closure or merge do not replace that snapshot. The default overall deadline is
six hours; agree on limits before starting. `--authorize-inference` records
permission, not an AIC or monetary cap. Local compute avoids Actions minutes,
not Copilot inference charges.

### Retrieve the report or cancel

Later ask the coding agent to check the recorded run ID or retrieve its report.
It must reuse the same launcher and runs directory, not restart inference:

```bash
"$NFV_HOME/venv/bin/nfv-workflow" local --runs-dir "$HOME/.local/share/nfv/runs" status RUN_ID
"$NFV_HOME/venv/bin/nfv-workflow" local --runs-dir "$HOME/.local/share/nfv/runs" result RUN_ID
"$NFV_HOME/venv/bin/nfv-workflow" local --runs-dir "$HOME/.local/share/nfv/runs" cancel RUN_ID
```

The detached worker continues after the conversation closes while the machine
and Docker remain running. Status includes phases and failure diagnostics;
`worker.log` retains progress. There is no automatic notification or resume.
Cancellation stops only the run's owned worker/container and preserves evidence.

For a completed, error-free PR review, `result` returns `evidence/comment.md`
and the native evidence directory. It uses the PR reviewer's whole-property
renderer with local snapshot/evidence references, not nonexistent Actions links.
Ask the agent to display or attach the generated report verbatim; do not
manually edit it. Incomplete or failed runs are not completed reviews.
Publication requires a separate explicit request. Run directories and containers
are not removed automatically.

To review a committed change instead of a PR URL, run from that repository and
replace `--pr URL` with `--base BASE --head HEAD --intent-file INTENT_FILE`.
Staged, unstaged and untracked changes are excluded. `--event FILE` also accepts
an actual saved PR event; choose only one input mode. Docker is optional if you
already have the trusted runtime and selected verifier installed: omit
`--runtime docker --image ...` for native execution.

### Add the skill to a coding agent

Installing the CLI does not install the skill, and copying the skill does not
install its dependencies. Use both from the same trusted NFV revision.
For Copilot, install the complete `.github/skills/nfv-local` folder under
`~/.copilot/skills` (personal scope), as in the setup prompt above, or under the
target repository's `.github/skills` (project scope). Do not overwrite an existing
installation without reviewing it. Commit a project skill only if you intend
to share it with contributors.

Other agents supporting Agent Skills may use `.agents/skills` or `.claude/skills`;
follow the host's discovery rules. See
[Copilot's supported skill locations](https://docs.github.com/en/copilot/concepts/customizations/agent-skills).
Restart the session after installation and give the agent the trusted launcher's
absolute path and the matching saved `README.md`: copied skills' relative guide
links no longer resolve to NFV. A virtualenv activated in a separate terminal
does not necessarily configure the agent's environment. Personal installations
are not automatically available to cloud agents.

## Choose a review backend

For AW, set repository variable **`NFV_BACKEND`** to `dafny` (default when unset)
or `lean`. The installed workflow provisions the selected pinned verifier; neither
choice requires workflow edits or additional inference credentials. For Docker,
pass `--backend dafny` or `--backend lean`; the image packages both toolchains
and the resolved backend is frozen in the run configuration.
Both use the same model and billing configuration. See
[onboarding](ONBOARDING.md) and [configuration](REFERENCE.md).

| Backend | Verifier | Proof repair | Optional refutation follow-ups |
|---|---|---|---|
| `dafny` (default) | Dafny 4.11.0 / Z3 4.12.1 | Annotation insertions | Checked simplification and model-checked candidate fixes |
| `lean` | Lean 4.19.0 / bundled Std | Tactics, with kernel/axiom checks | Checked simplification and model-checked candidate fixes |

Both verify the **complete property first**, then try witnessed refutation on
the **same frozen model**. Verification requires an input-domain check;
refutation requires a feasible, violating concrete counterexample. Native models,
proofs and diagnostics are retained as evidence. Rendering and presentation
refresh never rerun proofs. Neither backend silently falls back to the other.

Unsupported source semantics produce model-validation failures, not silently
narrowed input domains. The prototype does not guarantee equal coverage or
proof-search success across backends; see [backend constraints](REFERENCE.md#backend-constraints).

## Paper algorithm vs. workflow

The [paper's evaluated algorithm](https://arxiv.org/html/2608.21516#S3) starts
with a supplied source-level assertion. It formalizes library contracts and
documented preconditions without seeing that assertion, then freezes them.
Translation repairs use only syntax/type feedback; subsequent proof search
cannot change frozen computation or contracts. The paper evaluates Dafny proofs
and CBMC bounded refutation.

The workflow instead selects whole properties from PR intent and code. It
jointly formalizes each property with scoped code, input conditions and helper
contracts, allowing bounded draft repairs before freezing. It then tries
verification first, followed, if needed, by witnessed refutation on the same
frozen model.

By default, verification gets up to five proof repairs before
refutation tries up to five distinct witnesses. Ten refutation repair rounds are
split evenly across those witness slots, with remainder rounds assigned to
earlier slots; each witness also gets an initial check. Proof repairs cannot
change the frozen model's computation, complete property or contracts, and each
new witness is checked independently. The PR reviewer and nightly runner share
these [configurable budgets](REFERENCE.md#repository-variables).
Both paths request 64,000 output tokens (including reasoning) at medium reasoning
effort, for every model and both backends, through the configured Copilot provider.
This is requested headroom, not a guarantee that a provider honors the cap.
The shared defaults remain 240 seconds per model call, 60 seconds per verifier
call and 1,800 seconds per property. Empty responses are terminal infrastructure
failures, not formal outcomes or unfinished work. They are not retried as
transient errors; remaining properties or benchmark entries still run.
Infrastructure failures retain evidence and mark the NFV review unsuccessful,
even when its diagnostic notification is delivered successfully.
Dafny witness responses are checked before constructing proof inputs. Missing or
malformed concrete values consume a witness slot without a proof attempt;
their diagnostics and the preceding verification result remain in the evidence.
Exhausting that search is not a proof of correctness. Unexpected NFV implementation
exceptions retain their type and traceback as global infrastructure failures,
not ordinary property outcomes, and prevent accepted-findings publication;
the reviewer still submits an incomplete-review notification.
One `NFV_REVIEW_BUDGETS` repository JSON variable can set the same repair, witness
and timeout limits for both backends and the benchmark; each run freezes its
resolved configuration. Lean uses tactic-only proof repairs, with the separate
input-domain/witness checks included in the corresponding stage's allowance.
An explicitly approved higher-budget Opus or GPT-5.6 Lean benchmark can use the
[extended profile](MAINTAINER.md#shared-budget-calibration); its result appears in
a supplementary section below the unchanged official default-budget leaderboard.
This does not change live reviewer variables or the default GPT budgets.
Syntax-repair limits are separate. Lean translation refusals use its existing
six-repair draft allowance rather than bypassing it. A refusal is feedback to
reconsider a faithful representation, never permission to narrow the documented
domain, weaken the property or invent missing semantics. An identical repeated
Lean refusal stops further draft calls rather than spending the remaining
allowance without new diagnostic information. Lean's checked value interface
supports integers, booleans, strings, nested lists, optional values, products
and tagged alternatives; concrete JSON witnesses use the same structure.
Representations must preserve relevant source semantics, including exceptions
and type distinctions. Both backends use the same source-language selection,
captured context and language-specific semantics guidance for C, C++, Java,
C#, Go, JavaScript, TypeScript, Python and Rust. Unsupported semantics still
fail explicitly; neither backend assumes Python semantics for another language.

Translation uses a bare-JSON stage protocol and backend-specific formal models.
Input domains must be justified by captured source/specifications and
disclosed, not inferred from desired proof outcomes. Frozen proof repairs return
only Dafny annotation insertions or Lean tactics; neither can change computation
or contracts. Lean can explicitly end an unsuccessful proof search as unproved;
this is not evidence for either conclusion. An unproved verification attempt
proceeds to independent witness and refutation checks. Malformed Lean JSON
consumes the current stage's existing draft, proof-repair or witness allowance,
with the response and diagnostic retained; it never reopens a frozen model
or grants extra calls.

For refutations, both backends can seek a shorter, separately proved statement
that still fails on the accepted counterexample. Independently, they can seek a
**model-checked candidate fix** that proves the complete original property
without weakening retained assumptions or changing helper definitions.
The shared, default-on `NFV_SIMPLIFY_REFUTATIONS` and `NFV_CHECK_FIXES` flags
independently control these follow-ups for either backend. Lean checks separate
tactic proofs for every obligation and keeps all assumptions frozen; Dafny can
also remove dispensable assumptions with rechecks before follow-ups.
These bounded searches do not change the accepted whole-property evidence,
refuted outcome or counts, or guarantee global minimality or a source-verified repair.
Nightly benchmarks disable both follow-ups.

These adaptations aim to improve **review efficiency and strengthen model-level
evidence**. They are not the paper's evaluated pipeline; its experimental results
do not measure workflow accuracy or efficiency.

## From a PR to an evidence-linked report

```mermaid
flowchart LR
    PR["PR source + stated intent"] --> Properties["Selected properties<br/>+ Dafny or Lean models"]
    Properties --> Checks["Verification first,<br/>then refutation if needed"]
    Checks --> Verified["verified<br/>Property proved in the model"]
    Checks --> Refuted["refuted<br/>Model counterexample accepted"]
    Checks --> Unresolved["resources exhausted<br/>or type-check/model-validation failure"]
    Verified --> Report["PR comment (AW) or local Markdown (Docker)<br/>+ retained evidence"]
    Refuted --> Report
    Refuted --> Followups["Optional follow-ups:<br/>checked simplification + candidate fix"]
    Followups --> Report
    Unresolved --> Report
    classDef proved fill:#e8f5e9,stroke:#2e7d32,color:#1b5e20
    classDef refuted fill:#fff3e0,stroke:#e65100,color:#843600
    classDef unresolved fill:#f5f5f5,stroke:#616161,color:#333333
    class Verified proved
    class Refuted refuted
    class Unresolved unresolved
```

A refutation shows a counterexample input and a sketch of why the modeled
property fails, not an execution trace. Verification shows the checked
property and its assumptions. Both link to source and formal evidence;
neither establishes source-code correctness.

Reports are bounded by size and URL count; full source and formal evidence remain
in the Actions artifact or local evidence directory when details are compacted.

## Report contents

| Report element | What the developer sees |
|---|---|
| Refutation | Property, counterexample input, failure sketch and relevant source |
| Verification | Property, retained assumptions and checked formal contract |
| Expandable details | Source context, model evidence and any model-checked candidate fix |
| Evidence links | Captured source and the run's full formal models and diagnostics |

## Annotated report examples

PR comments keep the headline and a table with a short description and outcome
for every property visible. The full report, including nested source and proof details,
is collapsed below those summaries. Local reports and discussions stay expanded.

The comment header summarizes the whole review; P4 and P1 illustrate selected
properties. Numbered callouts explain each part; `...` marks shortened content.
Results concern translated models under stated assumptions, not source-code
correctness or confirmed source bugs.
Not every refutation includes a model-checked candidate fix.

![Annotated NFV comment: report-wide outcome counts, P4 inferred property, abstract counterexample and optional model-checked candidate fix with limits](images/nfv-report-refutation.png)

![P4 Details: postcondition and formal Dafny code excerpts](images/nfv-report-refutation-dafny.png)

![Annotated P1 verification: intended property, verified model outcome, quoted intention, assumptions, environment models and complete checked postcondition](images/nfv-report-verification.png)

## Maintainer and benchmark documentation

For runtime development and low-level CLI commands, see the
[maintainer guide](MAINTAINER.md); release maintainers can
[dispatch a patch, minor or major release](MAINTAINER.md#publish-a-release).
Local benchmark setup and explicitly approved
`--concurrency 1..8` runs are documented under
[local nfv-micro-bench](MAINTAINER.md#local-nfv-micro-bench); they are separate
from reviewing a PR.
The independent [micro-benchmark](MAINTAINER.md#nightly-nfv-micro-bench) does not
run in client repositories and uses organization-level Copilot billing through
the job-scoped Actions token; its Discussion dashboard receives append-only
snapshot comments. Its [README statistics card](MAINTAINER.md#readme-statistics-card-github-pages)
refreshes from persistent archives through GitHub Pages without per-run commits.
The public leaderboard and README card temporarily withhold Lean results until
PR 117 merges; archived evidence is preserved.
