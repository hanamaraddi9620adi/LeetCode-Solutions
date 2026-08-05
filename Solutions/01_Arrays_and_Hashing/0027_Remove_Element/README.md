# 27. Remove Element

**Difficulty:** Easy · **Topic:** Arrays / Two Pointers · **Phase:** 01 — Arrays + Hashing  
[Problem link](https://leetcode.com/problems/remove-element/)

## Problem
Given an array `nums` and an integer `val`, remove all occurrences of `val` **in-place**
and return `k`, the number of remaining elements. **Order may be changed**, and anything
beyond index `k-1` is ignored by the judge.

## Intuition
Same shape as LC 26 and LC 283 — don't think about removing, think about keeping.
Copy every keeper to the front in order and the discards fall off the end for free.

## Approach
1. Keep a write-pointer `j = 0` — the slot where the next keeper belongs.
2. Scan with `i`. If `nums[i] != val`, write it to `nums[j]` and advance `j`.
3. Return `j` as `k`.

## Complexity
| | |
|---|---|
| Time | O(n) — single pass |
| Space | O(1) — in-place |

## Result
Accepted — 116/116 test cases · 0 ms (beats 100.00%) · 10.46 MB (beats 29.48%)

## Notes worth remembering
- **The judge sorts before comparing.** On test case 2 the output was `[0,1,3,0,4]`
  while "expected" showed `[0,1,4,0,3]` — and it still passed. This problem's custom
  judge sorts the first `k` elements first, because order is explicitly not required.
  Contrast with LC 26 and LC 283, where order preservation *is* part of the contract.
  Same skeleton, different guarantee — always read which one the problem is asking for.
- **When order doesn't matter, there's a faster variant.** Swap the unwanted element
  with the last element and shrink the array bound. That does fewer writes when `val`
  is rare, since you never touch the long run of keepers. Same O(n) worst case, but
  worth naming in an interview as the "few removals" optimisation.
- **Fourth appearance of the write-pointer skeleton** (LC 485 → 283 → 26 → 27). The
  variable that changes between them is only the *keep condition*:
  `!= 0` / `!= nums[i-1]` / `!= val`.