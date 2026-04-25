# Amnesia: The Bunker — Reversal 🐾

![C++](https://img.shields.io/badge/C%2B%2B-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=pink)
![IDA Pro](https://img.shields.io/badge/IDA%20Pro-4A4A4A?style=for-the-badge)
![ReClass](https://img.shields.io/badge/ReClass.NET-FF69B4?style=for-the-badge)
![Cheat Engine](https://img.shields.io/badge/Cheat%20Engine-FF6B6B?style=for-the-badge)
![WIP](https://img.shields.io/badge/status-work%20in%20progress-FFB6C1?style=for-the-badge)

reverse engineering project for **Amnesia: The Bunker** focused on reconstructing the internal HPL engine class structure from runtime memory analysis~ 💖

this is a **work in progress** — contributions are very welcome! if you've been poking around the game's memory too, feel free to open a PR or issue 🐾

---

> [!WARNING]
> **accuracy notice** — not everything here is guaranteed to be correct. some types like `char*` / `wchar_t*` are placeholders used in ReClass.NET since HPL internally uses `std::string` / `std::wstring` — so actual types, sizes, and field names might be slightly off or misspelled. cross-reference with the [AMFP source](https://github.com/FrictionalGames/AmnesiaAMachineForPigs) when possible 🐾

---

### tools used 🛠️

- **IDA Pro** — static analysis, vtable & function recovery
- **ReClass.NET** — live class structure reconstruction from memory
- **Cheat Engine** — runtime memory inspection & pointer tracing
- **[AmnesiaAMachineForPigs](https://github.com/FrictionalGames/AmnesiaAMachineForPigs)** — official source reference for HPL engine internals

---

### known offsets 📍

| class | offset |
|---|---|
| `cLuxBase` | `base + 0x9928F8` |

---

### contributing 💕

found a class, offset, or vtable? open a PR and add it!
any help reconstructing the HPL engine internals is appreciated~ 🌸

---

### disclaimer 💕

for **educational and research purposes only** ~
all findings obtained through legitimate memory inspection of a legally owned copy of the game.
no game assets or proprietary code included. pls don't be evil with this 🐾
