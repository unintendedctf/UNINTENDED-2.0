#!/usr/bin/env python3
"""Offline flag verifier for the UNINTENDED 2.0 archive.

Usage:
    python3 verify.py "UNINTENDED{...}"
    python3 verify.py            # interactive prompt

Only SHA-256 hashes are stored; this tool can confirm a flag but cannot
reveal one.
"""

import hashlib
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))


def main():
    with open(os.path.join(HERE, "hashes.json"), encoding="utf-8") as fh:
        data = json.load(fh)

    candidate = " ".join(sys.argv[1:]).strip() if len(sys.argv) > 1 else input("Flag: ").strip()
    if not candidate:
        print("No flag supplied.")
        return 1

    exact = hashlib.sha256(candidate.encode("utf-8")).hexdigest()
    lower = hashlib.sha256(candidate.lower().encode("utf-8")).hexdigest()

    matches = [e for e in data if e["h"] == exact or (e["ci"] and e.get("l") == lower)]
    if not matches:
        print("❌ Not a match.")
        return 1

    names = sorted({e["name"] for e in matches})
    cats = sorted({e["category"] for e in matches})
    print("✅ Correct flag! Solves: " + ", ".join(names))
    print("   Category: " + ", ".join(cats))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
