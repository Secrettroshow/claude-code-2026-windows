<p align="center"><img src="screenshots/logo.png" alt="Claude Code 2026 logo" width="96"></p>
<h1 align="center">Claude Code 2026</h1>
<p align="center">Anthropic's terminal coding agent for Windows: reads the repo, edits files, runs commands with approval and handles git, with MCP, hooks and subagents</p>
<p align="center"><b>Claude Code 2026 2.1.358 — free download for Windows 10/11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MPL--2.0-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-2.1.358-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_claude-code-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Claude Code is Anthropic's coding agent that runs in the terminal. Version 2.1.358 shipped on 24 December 2026, the Windows install is one PowerShell command, and the tool works inside whatever folder you open. It reads the files it needs, proposes edits, runs shell commands after you approve them and keeps going until the task is finished or it needs an answer.

The parts that matter day to day are project memory and extensions. A CLAUDE.md in the repository is loaded into the session, MCP servers add tools for things outside the tree like issue trackers, databases or browsers, hooks run your own scripts on tool events, and subagents keep wide searches out of the main conversation. Git work happens in place: diffs, commits, branches and pull requests.

On Windows the native installer is the supported route; the project README marks the npm install as deprecated. Below are requirements, the first session, configuration files and the questions that come up on a fresh install. Screenshots are frames from the project's own demo reel.

## Screenshots

![Claude Code terminal session starting a test coverage task in Windows Terminal](screenshots/claude-code-2026-1.jpg)

![Claude Code reading project files and reporting line counts during the same session](screenshots/claude-code-2026-2.jpg)

<p align="center">
  <a href="https://software-expert.cc/download_claude-code-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **Terminal agent loop:** Runs in the folder you launch it from: reads files, greps the tree, applies edits and runs commands in a loop. Anything that changes the system goes through an approval prompt unless a permission rule allows it.
- **Project memory:** CLAUDE.md files at the repository root and in subfolders carry build commands, conventions and review rules into the session, and /memory edits them from inside the CLI.
- **Permissions and sandbox:** Allow, ask or deny rules per tool with project settings in .claude/settings.json. Sandbox mode limits file writes and network access when the agent runs unattended.
- **MCP servers:** Model Context Protocol clients are added from the /mcp command or a settings file, so issue trackers, databases and browser sessions appear as tools the agent can call.
- **Hooks and subagents:** Shell hooks fire before or after tool calls for formatting, linting and logging. Subagents do wide searches in their own context window so the main session stays readable.
- **Git workflow:** Reads diffs, stages and commits, creates branches and drafts pull requests. Commit message style comes from CLAUDE.md when the repository sets one.
- **Headless mode:** claude -p runs a single prompt and exits, with plain text, JSON or streaming JSON output, which is the form used in PowerShell scripts and CI jobs.
- **Plugins:** Official plugins from the claude-plugins-official repository bundle slash commands, subagents and hooks, enabled per project from the /plugin menu.

## What's new in 2.1.358

- **Terminal agent loop**
- **Project memory**
- **Permissions and sandbox**
- **MCP servers**

## How to install

1. Open the download page from the button above for the Windows x64 package, or use the install script listed in the setup section.
2. In PowerShell run irm https://claude.ai/install.ps1 | iex as your user account. The native installer puts claude in %USERPROFILE%\.local\bin and updates it from there.
3. Install Git for Windows if it is missing; the shell tool prefers Git Bash and the setup step checks for it.
4. Open a project folder in Windows Terminal and run claude. On first launch sign in through /login in the browser, or export ANTHROPIC_API_KEY before starting.
5. Let the agent read the repository, review the permission prompts and run /init to generate a starting CLAUDE.md.
6. Add MCP servers, hooks and permission rules to .claude/settings.json so the next session starts with the same setup.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 21H2 x64 | Windows 11 24H2 x64 |
| Shell | PowerShell 5.1 (built in) | PowerShell 7.4 |
| Git | Git for Windows 2.40+ | latest, Git Bash available for the shell tool |
| Terminal | Windows Terminal | Windows Terminal with a PowerShell 7 profile |
| Runtime | Node.js 18+ only for npm-based MCP servers | Node.js 22 LTS |
| Memory | 8 GB | 16 GB |
| Disk | 500 MB for the binary and session logs | SSD, 2 GB free |
| Account | Claude Pro, Max, Team or Enterprise plan, or an Anthropic API key | Max plan or API key for long sessions |

## Compatibility

- Windows 10 21H2 and later, Windows 11 (24H2 and 25H2 tested)
- Native PowerShell installer, WinGet package Anthropic.ClaudeCode, or npm install -g @anthropic-ai/claude-code (npm is marked deprecated upstream)
- Works in Windows Terminal, PowerShell 7 and Git Bash; cmd.exe handles the CLI itself
- Node.js 18+ is needed only for npm-based MCP servers and the deprecated npm install
- Claude Pro, Max, Team or Enterprise plan, or an Anthropic API key through ANTHROPIC_API_KEY
- No local GPU; inference runs on Anthropic servers

## FAQ

<details>
<summary>Do I need Node.js on Windows?</summary>

No for the native installer. Node 18+ is only required if you install through npm or run MCP servers that are distributed as npm packages.

</details>

<details>
<summary>Where do settings live?</summary>

Project settings in .claude/settings.json, user settings in %USERPROFILE%\.claude\settings.json and project memory in CLAUDE.md. Session transcripts sit under %USERPROFILE%\.claude\projects.

</details>

<details>
<summary>How is it updated?</summary>

The native installer keeps itself current and claude update checks for the latest release. The version is shown by claude --version and in the welcome banner.

</details>

<details>
<summary>Can it run without prompts?</summary>

Yes. Permission rules in settings.json allow specific commands, --permission-mode accepts a profile and sandbox mode limits what an unattended run can touch. Review the allow list before you walk away.

</details>

<details>
<summary>Does an API key work instead of a subscription?</summary>

Yes. Set ANTHROPIC_API_KEY in the environment or run claude setup-token for a long lived token; billing then goes to the Console organisation.

</details>

<details>
<summary>What is CLAUDE.md?</summary>

A markdown file with instructions the agent reads at every session start: build commands, code style, review rules. /init writes a first draft from what it finds in the repository.

</details>

<details>
<summary>Where can I download Claude Code 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the Claude Code 2026 2.1.358 offline installer guide for Windows 10/11 (x64) with system requirements, screenshots and FAQ. Keywords: claude code 2026 free download, claude code 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_claude-code-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


*Search tags: claude code 2026 · claude code 2026 free download · claude code 2026 full version · claude code 2026 offline installer · claude code 2026 windows 11 · claude code 2026 windows 10 · claude code 2026 setup · claude code 2026 x64*

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the MPL-2.0 License. Copyright (c) 2026 Dmitri Sokolov.
