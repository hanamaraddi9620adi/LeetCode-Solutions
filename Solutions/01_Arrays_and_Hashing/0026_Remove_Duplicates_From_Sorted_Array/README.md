# 26. Remove Duplicates from Sorted Array

**Difficulty:** Easy · **Topic:** Arrays / Two Pointers · **Phase:** 01 — Arrays + Hashing  
[Problem link](https://leetcode.com/problems/remove-duplicates-from-sorted-array/)

## Problem
Given a sorted array `nums`, remove duplicates **in-place** so each unique element
appears once, keeping relative order. Return `k`, the number of unique elements.
Whatever sits beyond index `k-1` is ignored by the judge.

## Intuition
Sorting is the whole gift here. In a sorted array, every duplicate is adjacent to its
twin — so detecting "have I seen this before?" needs no hash set at all, just a glance
at the previous element. That collapses an O(n) space solution into O(1).

## Approach
1. Index 0 is unique by definition, so start the write-pointer at `j = 1`.
2. Scan from `i = 1`. If `nums[i]` differs from its predecessor, it's a new value —
   write it to `nums[j]` and advance `j`.
3. Return `j` as `k`.

## Complexity
| | |
|---|---|
| Time | O(n) — single pass |
| Space | O(1) — in-place |

## Result
Accepted — 0 ms

## Notes worth remembering
- **Comparing against `nums[i-1]` vs `nums[j-1]`.** The canonical solution compares
  `nums[i] != nums[j-1]` (the last value actually written). This solution compares
  against `nums[i-1]` (the original neighbour). It is still correct because `j <= i`
  always, and within any iteration the *read* of `nums[i-1]` happens before the *write*
  to `nums[j]`. Even in the tightest case where `j == i-1`, the write lands on a slot
  already read that iteration and never on a slot read later. Worth being able to
  articulate — an interviewer may well ask why the in-place writes don't corrupt the
  comparisons.
- **Why no hash set.** A hash set would also work and would handle unsorted input, but
  it costs O(n) space to buy information the sorted order already gives away for free.
  Recognising when the input's structure makes a data structure redundant is the actual
  skill being tested.
- **Same skeleton as LC 283 and LC 27** — fast/slow write-pointer. Third time this week.