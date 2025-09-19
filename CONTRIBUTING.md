# Contributing to HyperRTOS Starter

Thank you for your interest in contributing! This project is an educational research starter kit. Contributions that improve documentation, add reproducible tests, or clarify educational examples are especially welcome.

## Code of Conduct
Be respectful and professional. This repository follows a standard code of conduct. In short:
- Be constructive, inclusive, and kind.
- Report unacceptable behavior to `security-contacts+$[PLACEHOLDER]@example.com`.

## How to contribute

### 1. Fork → Branch → PR
- Fork the repository.
- Create feature branches named like `feature/<short-desc>` or `fix/<short-desc>`.
- Keep PRs focused and small where possible.

### 2. Commit message guidelines
- Use imperative style:
  ```
  feat(monitor): add mailbox send/receive tests
  fix(mcore): correct vector table address
  docs: update timing_validation.md
  ```
- Include a short description (max 72 chars) and an optional longer body explaining why the change is needed.

### 3. Tests & CI
- Run unit tests locally before opening a PR:
  ```
  cd monitor && mkdir -p build && cd build
  cmake ..
  make -j
  ctest --output-on-failure
  ```
- For host-side Python tests, use `pytest` (if added) and lint with `flake8` as appropriate.
- Large or hardware-dependent changes should include unit/integration tests or a reproducible QEMU smoke test where possible.

### 4. Style & Formatting
- C code: use clear, modular style with comments and `TODO` markers for future work.
- Python: follow PEP8; prefer `black` for formatting if available.
- Keep examples minimal and avoid including large proprietary binaries.

### 5. Security & Export Controls
- Do not add export-controlled code, vendor closed-source blobs, or program-specific credentials.
- If a change could affect export classification or contains potentially sensitive technical detail, include a note in the PR description and notify `security-contacts+$[PLACEHOLDER]@example.com`.

### 6. Licensing
- By submitting a PR, you agree to license your contributions under the repository license (MIT). If you cannot license your contribution under MIT, contact maintainers before contributing.

### 7. Review Process
- PRs will be reviewed by maintainers. Expect at least one maintainer approval before merge.
- Keep PRs atomic; maintainers may ask for smaller, more focused PRs for easier review.

### 8. Documentation updates
- Ensure any API/ABI changes are documented in `docs/`.
- Update `CHANGELOG.md` with a brief summary under `Unreleased` when landing new features or fixes.

---

Thank you — contributions keep the educational value of HyperRTOS Starter growing!

