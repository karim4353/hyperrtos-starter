# Security Policy

## Purpose
This document describes how to report security issues for the HyperRTOS Starter project and the steps maintainers will take to acknowledge and remediate legitimate vulnerability reports. HyperRTOS Starter is an educational research repo — it is not intended for production use. Do NOT use for operational weapon systems or safety-critical deployments.

> "SAFETY & EXPORT NOTICE: HyperRTOS is a research and prototyping project intended for laboratory use and developer education only. It is NOT for operational deployment on weapon systems or in safety-critical flight/mission environments. Any practical deployment, field testing, or transfer of hardware, binary images, or technical data outside the originating organization requires explicit program office approvals, export-control review (ITAR/EAR as applicable), and appropriate licenses. Consult legal and compliance prior to cross-border sharing or external demonstration."

---

## Reporting a Vulnerability

If you discover a security vulnerability in this project, please follow these steps:

1. **Do not publicize** the issue (avoid disclosure on public channels or issue trackers).
2. Send an email to the project security contact at: `security-contacts+$[PLACEHOLDER]@example.com` (replace `$[PLACEHOLDER]` with your program or team token when configured).
3. In your report include:
   - A clear summary of the issue.
   - Steps to reproduce (minimal PoC preferred).
   - Impact assessment and any required environment configuration.
   - Your contact details and preferred timeline for disclosure coordination.

If you cannot or prefer not to email, open a private ticket using your organization's approved vulnerability disclosure channel and reference `HyperRTOS Starter` in the subject line.

---

## Maintainer Response Policy

- We will acknowledge receipt within **5 business days**.
- For high severity issues we will provide a public advisory timeline and coordinate patch disclosure.
- Affected code will be patched in a branch and a pull request will be created. The PR will be linked to the advisory.
- We will avoid releasing patches that could facilitate weaponization or uncontrolled distribution of sensitive artifacts without required approvals.

---

## Scope

This policy applies to code, tooling, and documentation in this repository. It does **not** include:
- Third-party closed-source toolchains.
- Vendor proprietary BSPs or binary blobs.

---

## Safe Handling & Export Control

Because this project includes low-level code and binaries, treat any artifacts as potentially export-controlled. Consult legal/compliance before transferring or publishing binaries or technical details that might require licenses (ITAR/EAR).

---

## Disclosure Timeline & Coordinated Release

Maintainers will attempt to follow a coordinated disclosure timeline with reporters. If the vulnerability is high risk or requires vendor coordination, timeline and public disclosure may be adjusted accordingly.

---

## Non-Security Issues

For bugs, feature requests, or documentation fixes, please open an issue in the public tracker or submit a PR.

---

## Security Best-Practices for Contributors

- Sign your commits and follow repository commit/PR signing policy if your organization requires it.
- Use static analyzers and toolchain sanitizers for code changes that affect the monitor or mailbox code paths.
- Never commit private keys, credentials, or export-controlled datasets into the repository.

---

## Contact & Legal

Security contact: `security-contacts+$[PLACEHOLDER]@example.com`

For legal/export-control questions: contact your organization's legal/compliance team. Do not distribute images or binaries externally without approvals.
