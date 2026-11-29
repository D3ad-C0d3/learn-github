# Pull requests and merging

This guide explains how to open a pull request (PR), review it, merge it, and troubleshoot common reasons GitHub may not let someone merge it.

## What is a pull request?

A pull request proposes bringing changes from one branch into another. For example, a contributor might propose merging `feature/new-scanner` into `main`.

- **Base branch**: the branch that will receive the changes, usually `main`.
- **Compare/head branch**: the branch containing the proposed changes, such as `feature/new-scanner`.
- **Review**: teammates inspect the proposed changes, ask questions, or approve them.
- **Merge**: GitHub combines the approved changes into the base branch.

For D3ad-C0d3 projects, contributors should use a branch and PR instead of pushing directly to `main`.

## Open a pull request with GitHub CLI

First, push your branch to GitHub:

```bash
git switch feature/new-scanner
git push -u origin feature/new-scanner
```

Create a PR targeting `main`:

```bash
gh pr create \
  --base main \
  --head feature/new-scanner \
  --title "Add new scanner" \
  --body "Describe what changed, how you tested it, and any safety considerations."
```

Replace the branch names, title, and description with your own. If you run `gh pr create` without options, GitHub CLI will ask you questions interactively.

For the full reviewer workflow—including approving, commenting, or requesting changes from the CLI—see [Reviewing pull requests from the CLI](reviewing-pull-requests.md).

## Find and inspect pull requests in the terminal

Run these from inside the repository:

```bash
gh pr list
```

Show PRs involving your account:

```bash
gh pr status
```

View the details and discussion for PR 12:

```bash
gh pr view 12
```

Review the proposed code changes:

```bash
gh pr diff 12
```

Check required automated checks:

```bash
gh pr checks 12
```

Check out a PR locally to inspect or test it:

```bash
gh pr checkout 12
```

Replace `12` with the PR number.

## Review and merge a pull request

Before merging, check that:

1. The PR targets the correct base branch.
2. The changes make sense and have been reviewed.
3. Required approvals and checks are complete.
4. There are no unresolved merge conflicts.

If you have permission to merge, you can merge from the terminal:

```bash
gh pr merge 12
```

GitHub CLI will offer the merge methods allowed by the repository. To select one explicitly, use `--merge`, `--squash`, or `--rebase`, for example:

```bash
gh pr merge 12 --squash
```

Only merge when the required review and project rules are satisfied. If you do not have merge permission, ask a maintainer who does.

## Why might someone be unable to merge?

Being a member of the **D3ad-C0d3 organization** does not automatically grant Write access to every repository. Repository access can be granted to a team or to a person, and the role determines what they can do.

- **Read** access lets someone view and clone the repository.
- **Triage** access lets someone help manage issues and pull requests, but does not grant code write or merge permission.
- **Write** access is generally for contributors who push code and merge pull requests, subject to the repository's rules.
- **Maintain** and **Admin** provide higher levels of repository control.

For the current setup, a maintainer should check that the `d3ad_c0de` team has Write access to the repository and that the person is a member of that team. Also check whether the organization or repository grants access through another team or directly to that person.

Even with Write access, a person may be blocked from merging if:

- Required approvals are missing. If the PR author is required to get an approval, the author cannot approve their own PR.
- Required status checks have not passed or have not finished.
- The PR has merge conflicts that need to be resolved.
- A branch rule or ruleset requires a different merge method or other conditions.
- The person does not have permission to merge into the target branch.

GitHub shows most of these conditions on the PR page, near the merge button. In the terminal, inspect the PR and its checks:

```bash
gh pr view 12
gh pr checks 12
```

### Check a member's repository permission

An organization owner or repository admin can check a specific person's permission with GitHub CLI:

```bash
gh api repos/D3ad-C0d3/REPOSITORY-NAME/collaborators/GITHUB-USERNAME/permission \
  --jq .permission
```

Replace `REPOSITORY-NAME` and `GITHUB-USERNAME`. The result is typically `read`, `triage`, `write`, `maintain`, or `admin`. If the person should contribute code, grant access through the appropriate team or repository settings. Do not make someone an organization owner just to let them merge a project PR.

## Merge locally instead

A maintainer may merge one branch into another locally, then push the target branch. For example, to merge `feature/new-scanner` into `develop`:

```bash
git fetch origin
git switch develop
git pull origin develop
git merge --no-ff -m "Merge feature/new-scanner into develop" origin/feature/new-scanner
git push origin develop
```

This sends the merge directly to `develop` and may be blocked by branch rules. Use the PR workflow when review is expected or required. Do not merge locally and push around a rule that requires PRs.

## Ask for help safely

If GitHub refuses to merge, share the PR number and the exact message shown near the merge button with a maintainer. Do not share passwords, access tokens, private keys, or other secrets.
