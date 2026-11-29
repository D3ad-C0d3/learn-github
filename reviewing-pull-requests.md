# Reviewing pull requests from the CLI

This guide shows how to find, inspect, test, and review pull requests (PRs) without leaving the terminal. You need GitHub CLI (`gh`) installed, signed in, and access to the repository.

A review is more than pressing **Approve**. First understand what the PR is trying to do, inspect the changes, check any relevant tests and safety concerns, then send a useful review.

## 1. Open the repository and check your sign-in

If you have not cloned the repository yet:

```bash
gh repo clone D3ad-C0d3/learn-github
cd learn-github
```

If you already have it, change into its directory. Confirm `gh` is signed in:

```bash
gh auth status
```

Most `gh pr` commands use the repository for the current directory. To work on a different repository, add `--repo D3ad-C0d3/REPOSITORY-NAME` to the command.

## 2. List pull requests

List open PRs in this repository:

```bash
gh pr list
```

List up to 100 open PRs:

```bash
gh pr list --limit 100
```

List PRs in any state—open, closed, or merged:

```bash
gh pr list --state all --limit 100
```

Other useful filters:

```bash
gh pr list --author USERNAME
gh pr list --base main
gh pr list --label bug
```

To view PRs involving your account, use:

```bash
gh pr status
```

## 3. Read the PR description and discussion

Use the PR number from the list, replacing `12` below:

```bash
gh pr view 12
```

Include comments and previous reviews:

```bash
gh pr view 12 --comments
```

Look for:

- What problem the author is solving
- What they changed and why
- How they tested it
- Whether the changes match the goal and project instructions
- Any safety, privacy, or security impact
- Questions or unresolved feedback in the discussion

If the goal or testing is unclear, ask the author before approving.

## 4. Inspect the proposed changes

Show the code and file differences:

```bash
gh pr diff 12
```

For a very large diff, page through the output if your terminal supports it, or inspect individual files after checking out the PR. Look for correctness, clarity, unintended changes, secrets, private data, and missing documentation or tests where appropriate.

## 5. Check automated tests and merge status

See the PR's automated checks:

```bash
gh pr checks 12
```

See the PR details and current merge status:

```bash
gh pr view 12
```

A failing or pending check may mean the PR is not ready to merge. Read the check result and ask the author or a maintainer if you are unsure. Reviewers should not approve work they have not understood just to make the merge button available.

## 6. Check out the PR to run or inspect it locally (optional)

If you need to run the project or inspect the changes in context:

```bash
gh pr checkout 12
```

This switches your working copy to the PR branch. Follow the repository's setup instructions and use only safe, authorized test data and systems. When finished, return to the default branch:

```bash
git switch main
git pull
```

If you had uncommitted work before checking out the PR, save or commit it first so it is not lost or mixed with the PR changes.

## 7. Submit your review

### Approve

Approve only when you have reviewed the change and are satisfied it is ready:

```bash
gh pr review 12 --approve
```

You can include a short explanation:

```bash
gh pr review 12 --approve --body "Reviewed the changes and tested the documented workflow."
```

You cannot approve your own PR. If you authored the PR, ask another member to review it.

### Leave a comment without approving or blocking

Use a comment for a question, observation, or suggestion that does not need to block merging:

```bash
gh pr review 12 --comment --body "Could you explain why this timeout is set to 10 seconds?"
```

### Request changes

Use this when the PR needs changes before it should be merged. Be specific and constructive:

```bash
gh pr review 12 --request-changes \
  --body "Please handle the empty input case and add a test for it."
```

Explain what needs to change and, when helpful, why. If you are unsure whether an issue is blocking, ask a question instead of requesting changes.

The commands above submit a review message for the PR as a whole. To comment on a particular line, use the PR page on GitHub and start a review on the relevant diff line; `gh pr comment` adds a general conversation comment, not an inline code review comment.

## 8. After submitting a review

Check the PR again later if the author pushes updates:

```bash
gh pr view 12 --comments
gh pr diff 12
gh pr checks 12
```

Re-read the changed parts and confirm your concerns were addressed. If the PR is updated after your approval, GitHub's branch rules may require a new approval.

Reviewers usually provide feedback; maintainers or people with merge permission merge the PR once the required approvals and checks are satisfied. A review approval does not itself merge the PR.

## Review checklist

Before approving, ask yourself:

- Does the change solve the stated problem?
- Did I inspect the full relevant diff?
- Are errors and unusual inputs handled reasonably?
- Do tests or other checks pass, or is the missing validation explained?
- Are documentation and usage examples accurate?
- Are there any secrets, personal data, unsafe defaults, or unauthorized use cases?
- Did I leave clear comments for anything the author should change?

For cybersecurity work, confirm that scanning, analysis, or testing is limited to systems and samples the project is authorized to use. Do not execute unknown code or samples on your everyday machine; follow the repository's isolated lab setup.

## Useful command summary

```bash
gh pr list --limit 100             # List open PRs
gh pr list --state all --limit 100 # List PRs in all states
gh pr view 12 --comments           # Read description, comments, and reviews
gh pr diff 12                      # Inspect code changes
gh pr checks 12                    # Check automated tests/status
gh pr checkout 12                  # Check out the PR locally
gh pr review 12 --approve          # Approve after reviewing
gh pr review 12 --comment --body "..."          # Leave a general review comment
gh pr review 12 --request-changes --body "..." # Request changes
```

Replace `12` with the PR number. Run these commands from the repository directory, or specify a repository with `--repo D3ad-C0d3/REPOSITORY-NAME`.
