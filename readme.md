# Learn GitHub with D3ad-C0d3

Welcome! This repository is a safe place for D3ad-C0d3 members to practise the Git and GitHub workflow we use on shared projects.

You can open issues, make a branch, push your branch, and open a pull request. For this exercise, **make your changes on a new branch and use a pull request** so everyone can practise reviewing and merging. Please do not push practice changes directly to `main`, even though the repository currently allows members to do so.

## What you will practise

- Cloning an organization repository to your computer
- Creating and switching to a branch
- Making a small change
- Reviewing and staging your change
- Writing a commit subject and description
- Pushing your branch to GitHub
- Opening and reviewing a pull request
- Merging a pull request

## Before you begin

You need:

- Your own GitHub account, added as a member of the **D3ad-C0d3** organization
- Git installed
- GitHub CLI (`gh`) installed and signed in

Check your GitHub CLI sign-in:

```bash
gh auth status
```

If you have not signed in yet:

```bash
gh auth login
```

Git uses your configured name and email to label commits. Check them with:

```bash
git config --get user.name
git config --get user.email
```

If either is missing, set it for your account. Use the email connected to your GitHub account, or your GitHub-provided `noreply` address:

```bash
git config --global user.name "Your Name"
git config --global user.email "you@example.com"
```

## Make a practice contribution

### 1. Clone the repository

Run this from the directory where you keep your projects:

```bash
gh repo clone D3ad-C0d3/learn-github
cd learn-github
```

Cloning downloads a local copy of the repository to your computer.

### 2. Create your own branch

Start from the latest `main` branch, then create a branch for your change. Replace `your-github-username` with your GitHub username:

```bash
git switch main
git pull
git switch -c practice/your-github-username
```

A branch is your own line of work. It lets you make and push changes without changing `main` directly.

### 3. Make a small change

Create a file named `contributors/YOUR-GITHUB-USERNAME.md`, replacing the placeholder with your username. For example:

```text
contributors/octocat.md
```

In the file, add a few lines:

```markdown
# Your Name

- GitHub: @your-github-username
- I am practising: cloning, branches, commits, and pull requests
- One thing I learned: write your note here
```

Use your own username and words. Do not add private information. If the `contributors` folder does not exist yet, create it first.

### 4. Review and stage your change

Check which files changed and inspect the diff:

```bash
git status
git diff
```

Stage your contribution:

```bash
git add contributors/your-github-username.md
```

Replace the example path with your actual filename. Check what is staged:

```bash
git diff --staged
```

### 5. Commit with a subject and description

A commit records a snapshot of your change. Use a short subject line, a blank line, and a description that explains what changed:

```text
docs: add Octocat's practice introduction

Add a short contributor note as a first exercise in editing the repository.
```

Use your own name or username in the subject. `docs` indicates that this change updates documentation. Commit with:

```bash
git commit
```

Your configured editor opens. Enter the subject, leave a blank line, add the description, then save and close the editor.

You can also provide both parts directly:

```bash
git commit \
  -m "docs: add your-username's practice introduction" \
  -m "Add a short contributor note as a first exercise in editing the repository."
```

### 6. Push your branch

Push your branch to GitHub. Use the same branch name you created:

```bash
git push -u origin practice/your-github-username
```

Do not push this exercise to `main`.

### 7. Open a pull request

Create a pull request from your branch into `main`:

```bash
gh pr create --base main --title "Add my practice introduction" --body "My first practice contribution: a short introduction in the contributors folder."
```

Or follow the link printed by `git push` and open the pull request in your browser. A pull request asks the group to review your proposed changes before they are merged.

### 8. Review and merge

Ask another member to review your pull request. Reviewers can leave comments, suggest changes, or approve it. If you need to make changes, edit the file on your branch, then commit and push again; the pull request will update automatically.

After review, a member with permission to merge can merge the pull request into `main`. For this practice repository, coordinate with the author before merging so they can see the whole process.

After your pull request is merged, update your local `main` before starting another exercise:

```bash
git switch main
git pull
```

## Useful commands

```bash
git status          # See your current branch and changed files
git diff            # Review changes not yet staged
git diff --staged   # Review staged changes
git branch          # List local branches
gh pr status        # See your pull requests
```

## If something goes wrong

- **`gh auth status` says you are not signed in:** run `gh auth login`.
- **You cannot clone or push:** confirm that your GitHub account has accepted the organization invitation and that you are signed in to the correct account with `gh auth status`.
- **Git says your name or email is unknown:** set `user.name` and `user.email` as shown above.
- **Your branch is behind `main`:** switch to `main`, run `git pull`, switch back to your branch, and merge the latest `main` into it with `git merge main`. Resolve any conflicts, then push your branch again.
- **You are unsure what to do:** open an issue in this repository and ask for help.

## Keep it friendly and safe

This is a learning repository. Be respectful in issues and reviews, make small changes, and ask questions. Never commit passwords, access tokens, private keys, personal data, or other secrets. Use your personal GitHub account so your contributions are credited to you.

