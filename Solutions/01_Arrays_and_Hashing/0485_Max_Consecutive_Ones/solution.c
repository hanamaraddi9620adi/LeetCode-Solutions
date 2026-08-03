/*
 * ============================================================
 *  LeetCode 485 — Max Consecutive Ones
 * ------------------------------------------------------------
 *  Difficulty : Easy
 *  Topic      : Arrays / Counting
 *  Phase      : 01 — Arrays + Hashing
 *  Language   : C
 *  Solved on  : 03 Aug 2026
 *  Runtime    : __ ms   (fill from submission)
 *  Memory     : __ MB   (fill from submission)
 * ------------------------------------------------------------
 *  Approach:
 *    Single pass with a running counter. Every 1 extends the
 *    current streak; every 0 breaks it and resets the counter
 *    to zero. Track the best streak seen so far.
 *
 *  Complexity:
 *    Time  : O(n) — one pass, each element visited once
 *    Space : O(1) — two integer counters
 * ============================================================
 */

#include <stdio.h>

int findMaxConsecutiveOnes(int *nums, int numsSize) {
    int maxStreak = 0;
    int current   = 0;

    for (int i = 0; i < numsSize; i++) {
        if (nums[i] == 1) {
            current++;
            if (current > maxStreak) {
                maxStreak = current;   /* update as we go */
            }
        } else {
            current = 0;               /* streak broken */
        }
    }

    return maxStreak;
}

/* ---------- Local driver (not submitted to LeetCode) ---------- */

int main(void) {
    int nums1[] = {1, 1, 0, 1, 1, 1};
    int size1   = sizeof(nums1) / sizeof(nums1[0]);

    int nums2[] = {1, 0, 1, 1, 0, 1};
    int size2   = sizeof(nums2) / sizeof(nums2[0]);

    int nums3[] = {0, 0, 0};           /* all zeros */
    int size3   = sizeof(nums3) / sizeof(nums3[0]);

    int nums4[] = {1, 1, 1, 1};        /* all ones — streak ends at array end */
    int size4   = sizeof(nums4) / sizeof(nums4[0]);

    printf("Test 1 -> Output: %d | Expected: 3\n", findMaxConsecutiveOnes(nums1, size1));
    printf("Test 2 -> Output: %d | Expected: 2\n", findMaxConsecutiveOnes(nums2, size2));
    printf("Test 3 -> Output: %d | Expected: 0\n", findMaxConsecutiveOnes(nums3, size3));
    printf("Test 4 -> Output: %d | Expected: 4\n", findMaxConsecutiveOnes(nums4, size4));

    return 0;
}