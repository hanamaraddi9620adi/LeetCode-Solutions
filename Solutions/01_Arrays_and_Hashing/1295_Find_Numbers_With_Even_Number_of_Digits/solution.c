/*
 * ============================================================
 *  LeetCode 1295 — Find Numbers with Even Number of Digits
 * ------------------------------------------------------------
 *  Difficulty : Easy
 *  Topic      : Arrays / Math
 *  Phase      : 01 — Arrays + Hashing
 *  Language   : C
 *  Solved on  : 03 Aug 2026   (first attempt, no hints)
 *  Runtime    : 0 ms  — beats 100.00%
 *  Memory     : 9.13 MB
 * ------------------------------------------------------------
 *  Approach:
 *    For each number, strip one digit at a time with integer
 *    division by 10 and count how many strips it takes. If the
 *    count is even, increment the answer.
 *
 *  Complexity:
 *    Time  : O(n * d)  — d = digits per number (<= 6 here, so
 *                        effectively O(n))
 *    Space : O(1)      — only counters, no extra structures
 * ============================================================
 */

#include <stdio.h>

int findNumbers(int *nums, int numsSize) {
    int evenDigitCount = 0;

    for (int i = 0; i < numsSize; i++) {
        int digits = 0;
        int temp = nums[i];

        /* Strip digits one by one */
        while (temp > 0) {
            temp /= 10;
            digits++;
        }

        if (digits % 2 == 0) {
            evenDigitCount++;
        }
    }

    return evenDigitCount;
}

/* ---------- Local driver (not submitted to LeetCode) ---------- */

int main(void) {
    int nums1[] = {12, 345, 2, 6, 7896};
    int size1   = sizeof(nums1) / sizeof(nums1[0]);

    int nums2[] = {555, 901, 482, 1771};
    int size2   = sizeof(nums2) / sizeof(nums2[0]);

    printf("Test 1 -> Output: %d | Expected: 2\n", findNumbers(nums1, size1));
    printf("Test 2 -> Output: %d | Expected: 1\n", findNumbers(nums2, size2));

    return 0;
}