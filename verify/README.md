# Flag verifier

This folder lets you check a candidate flag without publishing the answers.

## Browser

Open `index.html` directly in a browser, or enable GitHub Pages for this
repository and visit `/verify/`. Everything runs locally; only SHA-256 hashes
are stored.

## Command line

```bash
python3 verify.py "UNINTENDED{your_candidate}"
```

or run it with no argument for an interactive prompt.

## Notes

- `hashes.json` / `hashes.js` contain SHA-256 hashes only — no plaintext flags.
- Case sensitivity mirrors the original CTFd setup per challenge.
- Multiple accepted spellings are included wherever the original event allowed them.
