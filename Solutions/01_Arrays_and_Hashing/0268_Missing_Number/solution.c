/*
 * ============================================================
 *  LeetCode 268 — Missing Number
 * ------------------------------------------------------------
 *  Difficulty : Easy
 *  Topic      : Arrays / Math
 *  Phase      : 01 — Arrays + Hashing
 *  Language   : C
 *  Solved on  : 06 Aug 2026   (11m 0s, no hints)
 *  Runtime    : 0 ms     — beats 100.00%
 *  Memory     : 9.50 MB  — beats 96.92%
 *  Testcases  : 122 / 122 passed
 * ------------------------------------------------------------
 *  Approach:
 *    The array holds n distinct numbers drawn from [0, n] with
 *    exactly one absent. The sum of a full [0, n] range is
 *    n(n+1)/2 by Gauss's formula. Subtract the actual sum from
 *    the expected sum and the difference IS the missing value.
 *
 *    No hash set, no sort — the range is known, so the answer
 *    is derivable arithmetically.
 *
 *  Complexity:
 *    Time  : O(n) — one pass to total the array
 *    Space : O(1) — two integers
 * ============================================================
 */

#include <stdio.h>

int missingNumber(int *nums, int numsSize) {
    /* Gauss: sum of 0..n where n == numsSize */
    int expectedSum = (numsSize) * (numsSize + 1) / 2;

    int actualSum = 0;
    for (int i = 0; i < numsSize; i++) {
        actualSum += nums[i];
    }

    return expectedSum - actualSum;
}

/* ---------- Local driver (not submitted to LeetCode) ---------- */

int main(void) {
    int nums1[] = {3, 0, 1};                        /* missing 2         */
    int nums2[] = {0, 1};                           /* missing 2 (tail)  */
    int nums3[] = {9, 6, 4, 2, 3, 5, 7, 0, 1};      /* missing 8         */
    int nums4[] = {1};                              /* missing 0 (head)  */
    int nums5[] = {0};                              /* missing 1         */

    int size1 = sizeof(nums1) / sizeof(nums1[0]);
    int size2 = sizeof(nums2) / sizeof(nums2[0]);
    int size3 = sizeof(nums3) / sizeof(nums3[0]);
    int size4 = sizeof(nums4) / sizeof(nums4[0]);
    int size5 = sizeof(nums5) / sizeof(nums5[0]);

    printf("Test 1 -> Output: %d | Expected: 2\n", missingNumber(nums1, size1));
    printf("Test 2 -> Output: %d | Expected: 2\n", missingNumber(nums2, size2));
    printf("Test 3 -> Output: %d | Expected: 8\n", missingNumber(nums3, size3));
    printf("Test 4 -> Output: %d | Expected: 0\n", missingNumber(nums4, size4));
    printf("Test 5 -> Output: %d | Expected: 1\n", missingNumber(nums5, size5));

    return 0;
}