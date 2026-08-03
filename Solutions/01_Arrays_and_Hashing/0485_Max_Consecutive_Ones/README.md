# 485. Max Consecutive Ones

**Difficulty:** Easy · **Topic:** Arrays / Counting · **Phase:** 01 — Arrays + Hashing  
[Problem link](https://leetcode.com/problems/max-consecutive-ones/)

## Problem
Given a binary array `nums`, return the maximum number of consecutive `1`s in the array.

## Intuition
A streak only ever grows or dies. Walk left to right keeping one counter for the
current streak; a `0` kills it, a `1` extends it. The answer is the largest value
that counter ever reached.

## Approach
1. Keep `maxStreak = 0` and `current = 0`.
2. On a `1`: increment `current`, then update `maxStreak` if it improved.
3. On a `0`: reset `current` to 0.
4. Return `maxStreak`.

## Complexity
| | |
|---|---|
| Time | O(n) — single pass |
| Space | O(1) — two counters |

## Result
Accepted — __/__ test cases · __ ms · __ MB

## Edge case worth remembering
Updating `maxStreak` **inside** the `1` branch is what makes this correct. If you only
compare when you hit a `0`, an array ending in `1`s (e.g. `[1,1,1,1]`) never triggers
the comparison and you return a stale answer. Comparing as you go removes the need for
any check after the loop.