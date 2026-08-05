# DSA Discipline — LeetCode Solutions

My journey of solving LeetCode problems in C and C++ — one problem at a time, every single day.

**Long-term goal:** 677 problems across 20 phases  
**Current sprint:** 60+ problems in 40 days (Jul 23 – Aug 30, 2026)  
**Currently on:** Phase 01 — Arrays + Hashing

[Active Roadmap](ROADMAP.md) · [Solution Template](docs/SOLUTION_TEMPLATE.md)

---

## Progress

| Difficulty | Solved | Sprint Target |
|:----------:|:------:|:-------------:|
| 🟢 Easy    | 1      | 20+           |
| 🟡 Medium  | 0      | 28+           |
| 🔴 Hard    | 0      | 12+           |
| **Total**  | **1**  | **60+**       |

> Updated with every commit. See [ROADMAP.md](ROADMAP.md) for the phase-wise plan.

---

## Repository Structure

Solutions are organized **by topic**, not by difficulty — the way interviews and real learning work. Every problem lives in its own folder with the code and a write-up covering approach, complexity, and what the problem actually taught.

```
DSA_Discipline/
├── Solutions/
│   ├── 01_Arrays_and_Hashing/
│   │   └── 1295_Find_Numbers_With_Even_Number_of_Digits/
│   │       ├── solution.c
│   │       └── README.md        # intuition, approach, complexity, edge cases
│   ├── 02_Sorting/
│   ├── 03_Binary_Search/
│   ├── ...
│   └── 20_Advanced_Graphs/
├── Learning/                    # theory, from-scratch implementations, practice
├── docs/
│   └── SOLUTION_TEMPLATE.md
├── ROADMAP.md
├── LICENSE
└── README.md
```

---

## Solved Problems

### 01 · Arrays & Hashing

| # | Problem | Difficulty | Pattern | Runtime | Code |
|:---:|:---|:---:|:---|:---:|:---:|
| 1295 | [Find Numbers with Even Number of Digits](https://leetcode.com/problems/find-numbers-with-even-number-of-digits/) | Easy | Digit counting via division | 0 ms · 100% | [C](Solutions/01_Arrays_and_Hashing/1295_Find_Numbers_With_Even_Number_of_Digits/) |
| 485 | [Max Consecutive Ones](https://leetcode.com/problems/max-consecutive-ones/) | Easy | Running counter | 0 ms | [C](Solutions/01_Arrays_and_Hashing/0485_Max_Consecutive_Ones/) |
| 283 | [Move Zeroes](https://leetcode.com/problems/move-zeroes/) | Easy | Fast/slow write-pointer | 0 ms · 100% | [C](Solutions/01_Arrays_and_Hashing/0283_Move_Zeroes/) |
| 26 | [Remove Duplicates from Sorted Array](https://leetcode.com/problems/remove-duplicates-from-sorted-array/) | Easy | Fast/slow write-pointer | 0 ms · 100% | [C](Solutions/01_Arrays_and_Hashing/0026_Remove_Duplicates_From_Sorted_Array/) |

*New topic sections appear here as their first problem is solved.*

---

## Patterns Learned

A running log of the transferable ideas, not just the problems.

| Pattern | First Seen | Core Idea |
|:---|:---:|:---|
| Fast/slow write-pointer | LC 283 | One pointer scans, one marks where the next valid element belongs. Enables in-place O(1)-space filtering. |
| Sorted-adjacency | LC 26 | In sorted input, duplicates are neighbours — no hash set needed. Input structure can make a data structure redundant. |
| Running counter | LC 485 | Track current streak and best streak in one pass; update the max *as you go*, not after the loop. |

---

## Solution Standard

Every solution follows the same quality bar — see [docs/SOLUTION_TEMPLATE.md](docs/SOLUTION_TEMPLATE.md):

- **Commented code** — the *why*, not just the *what*
- **Time & space complexity** stated explicitly
- **Approach write-up** — intuition → approach → complexity
- **Edge cases** considered, noted, and covered by a local `main()` test driver
- **No copy-paste** — every solution written from scratch, unassisted

**Commit convention:**

```
feat(arrays):     add LC 283 - Move Zeroes [Easy]
docs(arrays):     expand write-up for LC 26
refactor(arrays): optimize LC 485 to single pass
chore(repo):      update progress tracker
```

---

## Languages & Tools

- **C** — fundamentals, pointers, manual memory management
- **C++ (STL)** — `vector`, `stack`, `queue`, `priority_queue`, `map`, `set` for medium/hard problems
- **VS Code + GCC/G++** as the daily driver
- **Git + PowerShell** for version control

Each `solution.c` includes a `main()` driver for local testing:

```bash
gcc solution.c -o solution
./solution
```

---

## License

MIT — see [LICENSE](LICENSE).

---

*Consistency compounds. One problem a day is the floor, never the ceiling.*