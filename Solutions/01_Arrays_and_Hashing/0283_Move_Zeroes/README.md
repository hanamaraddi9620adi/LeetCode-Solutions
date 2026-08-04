# 283. Move Zeroes

**Difficulty:** Easy · **Topic:** Arrays / Two Pointers · **Phase:** 01 — Arrays + Hashing  
[Problem link](https://leetcode.com/problems/move-zeroes/)

## Problem
Given an integer array `nums`, move all `0`s to the end while maintaining the relative
order of the non-zero elements. Must be done **in-place**, without copying the array.

## Intuition
Don't think about moving zeros — think about pulling non-zeros forward. If every
non-zero is packed to the front in order, the zeros end up at the back for free.

## Approach
1. Keep a write-pointer `j = 0` — the slot where the next non-zero belongs.
2. Scan with `i`. When `nums[i] != 0`, swap `nums[i]` and `nums[j]`, then `j++`.
3. Since `j <= i` always, the swap never disturbs elements already placed, so relative
   order of non-zeros is preserved.

## Complexity
| | |
|---|---|
| Time | O(n) — single pass |
| Space | O(1) — in-place |

## Result
Accepted — 75/75 test cases · 0 ms (beats 100.00%) · 20.29 MB (beats 84.82%)

## Notes worth remembering
- **Why swap and not just overwrite?** The overwrite variant (write non-zeros to `j`,
  then fill `j..n-1` with zeros) does fewer writes when the array is mostly zeros.
  The swap version does one swap per non-zero. Both are O(n); the swap is a single
  clean pass, which is why it reads better in an interview.
- **`j <= i` is the invariant that makes this correct.** State it out loud if asked to
  prove the order is preserved.
- This is the **fast/slow pointer** pattern — same skeleton as LC 27 (Remove Element)
  and LC 26 (Remove Duplicates from Sorted Array). Revisited properly in Phase 11.