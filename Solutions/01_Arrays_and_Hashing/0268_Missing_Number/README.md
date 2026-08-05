# 268. Missing Number

**Difficulty:** Easy · **Topic:** Arrays / Math · **Phase:** 01 — Arrays + Hashing  
[Problem link](https://leetcode.com/problems/missing-number/)

## Problem
Given an array `nums` containing `n` distinct numbers drawn from the range `[0, n]`,
return the one number in that range which is missing from the array.

## Intuition
The set of values is fully known in advance — it's exactly `0` through `n`. So the
total of a complete range can be computed without looking at the array at all. Whatever
the array's actual sum falls short by *is* the missing number. Nothing needs to be
searched, stored, or compared.

## Approach
1. Compute the expected sum of `0..n` with Gauss's formula: `n(n+1)/2`, where `n = numsSize`.
2. Sum the array in one pass.
3. Return `expectedSum - actualSum`.

## Complexity
| | |
|---|---|
| Time | O(n) — single pass |
| Space | O(1) — two integers |

## Result
Accepted — 122/122 test cases · 0 ms (beats 100.00%) · 9.50 MB (beats 96.92%)

## Notes worth remembering
- **Why this beats the hash-set solution.** The obvious approach is to load every value
  into a set and probe `0..n` for the miss — O(n) time but also O(n) space. The sum trick
  gets the same answer in O(1) space because the *range is known*. Same lesson as LC 26:
  when the input has guaranteed structure, a data structure is often redundant.

- **Overflow: safe here, but know why.** `numsSize * (numsSize + 1)` is computed in `int`.
  With the constraint `n <= 10^4`, the product peaks near `10^8`, comfortably inside the
  ~2.1 × 10^9 `int` ceiling. Had the constraint been `n <= 10^5`, the product would reach
  ~10^10 and silently overflow — wrong answer, no crash, no warning. The fix is to widen
  the type (`long long`) or reorder as `n/2 * (n+1)`. **Always check the constraint before
  trusting a formula that multiplies inputs together.**

- **The XOR alternative.** XOR-ing all indices `0..n` against all array values cancels
  every matched pair and leaves the missing number. Same O(n)/O(1) profile, but immune to
  overflow entirely. Worth naming in an interview as the overflow-proof variant.

- **Pattern: math over machinery.** First problem in this phase solved by deriving the
  answer rather than scanning for it.