# 1295. Find Numbers with Even Number of Digits

**Difficulty:** Easy · **Topic:** Arrays / Math · **Phase:** 01 — Arrays + Hashing  
[Problem link](https://leetcode.com/problems/find-numbers-with-even-number-of-digits/)

## Problem
Given an array `nums` of integers, return how many of them contain an even number of digits.

## Intuition
Digit count is the only thing that matters, not the value itself. Repeated integer
division by 10 removes one digit per step, so the number of steps is the digit count.

## Approach
1. Initialise `evenDigitCount = 0`.
2. For each number, copy it to `temp` and divide by 10 until it reaches 0, counting steps.
3. If the step count is even, increment `evenDigitCount`.
4. Return the total.

## Complexity
| | |
|---|---|
| Time | O(n × d), d ≤ 6 under the given constraints → effectively O(n) |
| Space | O(1) |

## Result
Accepted — 105/105 test cases · 0 ms (beats 100.00%) · 9.13 MB

## Edge case worth remembering
`while (temp > 0)` returns 0 digits for the input `0`, which would be counted as even.
Constraints here guarantee `nums[i] >= 1`, but a `do { } while` loop is the safe general form.