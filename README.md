<div align="center">

# UNINTENDED 2.0 CTF Archive

**A complete, open archive of UNINTENDED 2.0 — an OSINT-only CTF.**

![Challenges](https://img.shields.io/badge/challenges-74-0b7285?style=flat-square)
![Categories](https://img.shields.io/badge/categories-8-5f3dc4?style=flat-square)
![Points](https://img.shields.io/badge/initial%20points-40k%2B-2b8a3e?style=flat-square)
![Flags](https://img.shields.io/badge/flags-hidden%20%C2%B7%20verifier%20included-c92a2a?style=flat-square)

</div>

---

This repository is a permanent, replayable copy of every challenge from **UNINTENDED 2.0**, an OSINT-only capture-the-flag competition. It is meant for people who missed the event and for players who want to go back and finish what they started.

> **No spoilers by default.** Flags are not written anywhere in this archive. A small offline verifier lets you check a candidate flag using SHA-256 hashes.

## Contents

| Category | Challenges | Initial points |
|:---|---:|---:|
| [CHAINS](./CHAINS/README.md) | 12 | 6900 |
| [GEOINT](./GEOINT/README.md) | 20 | 11598 |
| [IMINT](./IMINT/README.md) | 4 | 2500 |
| [MISC](./MISC/README.md) | 10 | 6100 |
| [SOCMINT](./SOCMINT/README.md) | 10 | 5000 |
| [SPECIAL CATEGORY](./SPECIAL_CATEGORY/README.md) | 5 | 3200 |
| [STEGANO](./STEGANO/README.md) | 8 | 4850 |
| [THREAT INTELLIGENCE](./THREAT_INTELLIGENCE/README.md) | 5 | 3300 |
| **Total** | **74** | **43448** |

## How to use this archive

1. Open a category above, then click an **Investigation** name in its table.
2. Each task page contains the original brief, the initial point value, the author, the handout(s), and any hint that was available.
3. Download the attachments and work the task exactly like the original event.
4. When you have a candidate flag, use the [flag verifier](./verify/) instead of spoiling yourself with a solution file.

Chained tasks are listed in progression order. On a task page, the **Progression** footer shows what it unlocks and what it depends on.

## Flags & verification

The archive intentionally contains **no plaintext flags**.

- Open [`verify/index.html`](./verify/index.html) locally, or enable GitHub Pages, to check a candidate flag in the browser.
- A command-line checker is available at [`verify/verify.py`](./verify/verify.py).
- The verifier stores only SHA-256 hashes. It can confirm a correct flag but cannot reveal one.

> Case sensitivity follows the original CTFd configuration: some challenges accept any casing, others require the exact string. The verifier handles both automatically.

## Scoring note

The **Points** column shows each challenge's *initial* value (the maximum before dynamic scoring decay). During the live event some scores dropped as more teams solved them; those current values are not used here.

## Credits

Challenge authors, as credited in the original task material:

| Author | Challenges |
|:---|---:|
| Cry$t1L | 15 |
| scritcho | 9 |
| Giyuuuu | 8 |
| Slender-man | 7 |
| Cipher | 6 |
| Duzcoder | 6 |
| SH3G0 | 6 |
| Si.ROBOT | 5 |
| BazdiG | 3 |
| PinkPix3L | 1 |
| PZyy | 1 |
| scr1tcho | 1 |

Thanks also to the UNINTENDED organizers and infrastructure team.

## Repository layout

```text
UNINTENDED 2.0 CTF Archive/
├── README.md
├── CHAINS/
│   ├── README.md
│   ├── <task>.md
│   └── attachments/<task>/...
├── GEOINT/
├── IMINT/
├── MISC/
├── SOCMINT/
├── SPECIAL_CATEGORY/
├── STEGANO/
├── THREAT_INTELLIGENCE/
└── verify/
    ├── index.html
    ├── hashes.js
    ├── hashes.json
    └── verify.py
```

Folder names are uppercased and made URL-safe; the category labels shown on each page use the original names.

## Full challenge index

<details>
<summary>Show all 74 challenges</summary>

| Category | Investigation | Points |
|:---|:---|---:|
| CHAINS | [3 parts](./CHAINS/3-parts.md) | 400 |
| CHAINS | [LEFT BEHIND 0](./CHAINS/left-behind-0.md) | 500 |
| CHAINS | [LEFT BEHIND 1](./CHAINS/left-behind-1.md) | 500 |
| CHAINS | [LEFT BEHIND 2](./CHAINS/left-behind-2.md) | 500 |
| CHAINS | [LEFT BEHIND 3](./CHAINS/left-behind-3.md) | 1500 |
| CHAINS | [TRUST ISSUES.EXE 0](./CHAINS/trust-issues-exe-0.md) | 500 |
| CHAINS | [TRUST ISSUES.EXE 1](./CHAINS/trust-issues-exe-1.md) | 500 |
| CHAINS | [TRUST ISSUES.EXE 2](./CHAINS/trust-issues-exe-2.md) | 500 |
| CHAINS | [TRUST ISSUES.EXE 3](./CHAINS/trust-issues-exe-3.md) | 500 |
| CHAINS | [TRUST ISSUES.EXE 4](./CHAINS/trust-issues-exe-4.md) | 500 |
| CHAINS | [TRUST ISSUES.EXE 5](./CHAINS/trust-issues-exe-5.md) | 500 |
| CHAINS | [TRUST ISSUES.EXE 6](./CHAINS/trust-issues-exe-6.md) | 500 |
| GEOINT | [A l'intérnational](./GEOINT/a-linternational.md) | 1000 |
| GEOINT | [Back to school](./GEOINT/back-to-school.md) | 200 |
| GEOINT | [Beyond the Edge](./GEOINT/beyond-the-edge.md) | 700 |
| GEOINT | [Bort](./GEOINT/bort.md) | 500 |
| GEOINT | [camp](./GEOINT/camp.md) | 500 |
| GEOINT | [Heaven on earth](./GEOINT/heaven-on-earth.md) | 498 |
| GEOINT | [LOST AIRPODS](./GEOINT/lost-airpods.md) | 500 |
| GEOINT | [Mr bata](./GEOINT/mr-bata.md) | 500 |
| GEOINT | [Official](./GEOINT/official.md) | 500 |
| GEOINT | [parking](./GEOINT/parking.md) | 500 |
| GEOINT | [Road to Somewhere](./GEOINT/road-to-somewhere.md) | 900 |
| GEOINT | [Ruins](./GEOINT/ruins.md) | 500 |
| GEOINT | [The Forgotten Crossing](./GEOINT/the-forgotten-crossing.md) | 900 |
| GEOINT | [the good time](./GEOINT/the-good-time.md) | 300 |
| GEOINT | [The Last Outpost](./GEOINT/the-last-outpost.md) | 700 |
| GEOINT | [The Painted Clue](./GEOINT/the-painted-clue.md) | 500 |
| GEOINT | [The Ruins Remember](./GEOINT/the-ruins-remember.md) | 600 |
| GEOINT | [The Silent Witness](./GEOINT/the-silent-witness.md) | 700 |
| GEOINT | [Where Am I?](./GEOINT/where-am-i.md) | 500 |
| GEOINT | [Where the land ends](./GEOINT/where-the-land-ends.md) | 600 |
| IMINT | [Art behind the war](./IMINT/art-behind-the-war.md) | 500 |
| IMINT | [Erased by Design](./IMINT/erased-by-design.md) | 1000 |
| IMINT | [MY FRIEND IS WANTED?!](./IMINT/my-friend-is-wanted.md) | 500 |
| IMINT | [River](./IMINT/river.md) | 500 |
| MISC | [BLUE CAT](./MISC/blue-cat.md) | 800 |
| MISC | [Breaches Data](./MISC/breaches-data.md) | 800 |
| MISC | [Dis....](./MISC/dis.md) | 500 |
| MISC | [GIVE ME YOUR ENERGY!](./MISC/give-me-your-energy.md) | 500 |
| MISC | [Iconic](./MISC/iconic.md) | 500 |
| MISC | [THE CASE THAT WASN'T CLOSED](./MISC/the-case-that-wasnt-closed.md) | 500 |
| MISC | [THE FIRST IS NOT THE EARLIEST](./MISC/the-first-is-not-the-earliest.md) | 700 |
| MISC | [THE MARGIN HAS MORE THAN ONE DATE](./MISC/the-margin-has-more-than-one-date.md) | 500 |
| MISC | [THE NAME BENEATH THE HASH](./MISC/the-name-beneath-the-hash.md) | 800 |
| MISC | [Thirty-six](./MISC/thirty-six.md) | 500 |
| SOCMINT | [BACK TO THE OLD HABIT](./SOCMINT/back-to-the-old-habit.md) | 500 |
| SOCMINT | [I always suspected of him](./SOCMINT/i-always-suspected-of-him.md) | 500 |
| SOCMINT | [I probably got bored](./SOCMINT/i-probably-got-bored.md) | 500 |
| SOCMINT | [Left Early 1](./SOCMINT/left-early-1.md) | 200 |
| SOCMINT | [Left Early 2](./SOCMINT/left-early-2.md) | 500 |
| SOCMINT | [Sorry](./SOCMINT/sorry.md) | 500 |
| SOCMINT | [The Cartographer's Ghost](./SOCMINT/the-cartographers-ghost.md) | 800 |
| SOCMINT | [The Last Announcement](./SOCMINT/the-last-announcement.md) | 500 |
| SOCMINT | [The Red Face 1](./SOCMINT/the-red-face-1.md) | 500 |
| SOCMINT | [The Red Face 2](./SOCMINT/the-red-face-2.md) | 500 |
| SPECIAL CATEGORY | [THE INVITATION](./SPECIAL_CATEGORY/the-invitation.md) | 500 |
| SPECIAL CATEGORY | [THE BOOK](./SPECIAL_CATEGORY/the-book.md) | 500 |
| SPECIAL CATEGORY | [WHO ARE U?](./SPECIAL_CATEGORY/who-are-u.md) | 500 |
| SPECIAL CATEGORY | [DOGMA](./SPECIAL_CATEGORY/dogma.md) | 700 |
| SPECIAL CATEGORY | [THE TRUTH](./SPECIAL_CATEGORY/the-truth.md) | 1000 |
| STEGANO | [Insider Identity Leak](./STEGANO/insider-identity-leak.md) | 700 |
| STEGANO | [Little Secret](./STEGANO/little-secret.md) | 700 |
| STEGANO | [Opacity](./STEGANO/opacity.md) | 650 |
| STEGANO | [Super secret transmission vector](./STEGANO/super-secret-transmission-vector.md) | 700 |
| STEGANO | [Blackout](./STEGANO/blackout.md) | 500 |
| STEGANO | [Outsider Identity Leak](./STEGANO/outsider-identity-leak.md) | 600 |
| STEGANO | [shrabati9 ta9 ta9](./STEGANO/shrabati9-ta9-ta9.md) | 500 |
| STEGANO | [Tones](./STEGANO/tones.md) | 500 |
| THREAT INTELLIGENCE | [Borrowed Voice](./THREAT_INTELLIGENCE/borrowed-voice.md) | 450 |
| THREAT INTELLIGENCE | [Hypervisor Under Siege](./THREAT_INTELLIGENCE/hypervisor-under-siege.md) | 700 |
| THREAT INTELLIGENCE | [Loaded Dice](./THREAT_INTELLIGENCE/loaded-dice.md) | 400 |
| THREAT INTELLIGENCE | [Operation Broken Hourglass](./THREAT_INTELLIGENCE/operation-broken-hourglass.md) | 1000 |
| THREAT INTELLIGENCE | [Random Hash](./THREAT_INTELLIGENCE/random-hash.md) | 750 |

</details>

---

<sub>All challenge content and handouts belong to their respective authors. Archive built from the original CTFd export.</sub>
