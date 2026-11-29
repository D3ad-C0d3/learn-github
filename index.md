# Learn GitHub: Start Here

Welcome to **D3ad-C0d3's GitHub learning space**. This guide is for anyone who is new to GitHub, Git, contributing to projects, or using a command line. You do not need to know any of those things before you begin.

We'll learn by making a small, harmless change in this repository, then sharing it for review. You can do the work in a browser or in a terminal. Start with whichever feels more comfortable.

## The path

Work through these steps in order. You can stop after any step and ask a teammate for help.

1. **Get access** — Create your own GitHub account and accept the invitation to join the D3ad-C0d3 organization. You need organization membership to contribute to this practice repository.
2. **Learn the basic ideas** — A repository is a project's shared files and history. A branch is a separate line of work. A commit is a saved snapshot of your changes. A pull request (PR) asks the group to review your changes before they are added to the project's main branch.
3. **Choose how to work** — Use GitHub in your web browser for the first contribution, or install Git and GitHub CLI (`gh`) to work from your computer. You can learn both over time.
4. **Make a small contribution** — Add a short practice introduction under `contributors/`, following the instructions in this repository's [README](README.md).
5. **Open a pull request** — Share your branch as a PR, explain your change, and ask someone to review it.
6. **Learn from the review** — Reply to comments, make requested edits, and push updates to the same branch. Once approved, a member with merge access can merge the PR.

## Which route should I take?

### I want to start in my browser

You can make a contribution without installing anything:

1. Sign in to GitHub and make sure you have joined the D3ad-C0d3 organization.
2. Open this repository and create a branch using GitHub's branch menu.
3. Create or edit your practice introduction in the `contributors/` folder.
4. Commit the change to your new branch.
5. Use GitHub's prompt to open a pull request into `main`.

The repository's [README](README.md) explains the practice contribution. When editing on GitHub, make sure the commit is saved to your new branch, not directly to `main`.

### I want to work in a terminal

A terminal is a text-based way to give instructions to your computer. You will need **Git** to track changes and **GitHub CLI (`gh`)** to sign in and work with GitHub from the terminal.

1. Install Git and GitHub CLI for your operating system.
2. Sign in by running `gh auth login` and following the prompts.
3. Follow the terminal workflow in the repository's [README](README.md): clone the repository, create a branch, edit a file, commit, push the branch, and open a PR.

If you are using Arch Linux, you can install the tools with pacman:

```bash
sudo pacman -S git github-cli
```

Then confirm GitHub CLI is signed in:

```bash
gh auth status
```

If the command reports that you are not signed in, run:

```bash
gh auth login
```

## The workflow in one picture

```text
Shared repository (main)
        |
        | create your own branch
        v
Your branch -> make a change -> commit -> push branch
                                          |
                                          v
                                   Open a pull request
                                          |
                                          v
                               Review, discuss, improve
                                          |
                                          v
                                  Merge into main
```

For this learning exercise, always use a branch and a pull request, even if GitHub currently lets you push directly to `main`.

## A few important habits

- Use your own GitHub account so your work is credited to you.
- Make one focused change per branch and pull request.
- Read a repository's README and contribution instructions before changing it.
- Review what you are about to commit; never add passwords, API keys, private keys, tokens, or personal data.
- Be kind in code reviews. Ask questions when something is unclear.
- For cybersecurity projects, only test systems you own or have explicit permission to assess, and follow the project's safety instructions.

## What to read next

- [Practice contribution and terminal steps](README.md)
- [Pull requests, reviews, merging, and merge troubleshooting](pull-requests-and-merging.md)
- [Reviewing pull requests from the CLI](reviewing-pull-requests.md)
- [D3ad-C0d3 contribution guidelines](../CONTRIBUTING.md), if present in this repository

As we add more lessons, link them here in the order a new contributor should read them. Suggested next lessons: GitHub account and organization access, Git and repository basics, browser-based first contribution, terminal and GitHub CLI workflow, and pull request review.

## Need help?

If you get stuck, open an issue in this repository or ask a teammate. Include what you were trying to do and the message or screen you saw. Never post passwords, tokens, or other secrets when asking for help.
