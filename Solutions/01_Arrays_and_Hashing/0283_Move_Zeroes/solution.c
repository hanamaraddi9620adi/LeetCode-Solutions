/*
 * ============================================================
 *  LeetCode 283 — Move Zeroes
 * ------------------------------------------------------------
 *  Difficulty : Easy
 *  Topic      : Arrays / Two Pointers
 *  Phase      : 01 — Arrays + Hashing
 *  Language   : C
 *  Solved on  : 04 Aug 2026   (5m 58s, no hints)
 *  Runtime    : 0 ms      — beats 100.00%
 *  Memory     : 20.29 MB  — beats 84.82%
 *  Testcases  : 75 / 75 passed
 * ------------------------------------------------------------
 *  Approach: Two Pointer approach
 *    Two pointers on a single array. `j` marks the slot where
 *    the next non-zero element belongs; `i` scans forward.
 *    Whenever `i` lands on a non-zero, swap it into position
 *    `j` and advance `j`. Zeros get pushed to the right as a
 *    side effect, and relative order of non-zeros is preserved
 *    because we only ever swap forward-to-back with j <= i.
 *
 *  Complexity:
 *    Time  : O(n) — one pass
 *    Space : O(1) — in-place, no extra array
 * ============================================================
 */

#include <stdio.h>

void moveZeroes(int *nums, int numsSize) {
    int j = 0;   /* next position for a non-zero element */

    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            int temp = nums[i];
            nums[i]  = nums[j];
            nums[j]  = temp;
            j++;
        }
    }
}

/* ---------- Local driver (not submitted to LeetCode) ---------- */

static void printArray(int *nums, int numsSize) {
    printf("[");
    for (int i = 0; i < numsSize; i++) {
        printf("%d", nums[i]);
        if (i < numsSize - 1) printf(",");
    }
    printf("]");
}

int main(void) {
    int nums1[] = {0, 1, 0, 3, 12};      /* expected [1,3,12,0,0] */
    int nums2[] = {0};                   /* expected [0]          */
    int nums3[] = {1, 2, 3};             /* no zeros at all       */
    int nums4[] = {0, 0, 0, 1};          /* zeros lead            */

    int size1 = sizeof(nums1) / sizeof(nums1[0]);
    int size2 = sizeof(nums2) / sizeof(nums2[0]);
    int size3 = sizeof(nums3) / sizeof(nums3[0]);
    int size4 = sizeof(nums4) / sizeof(nums4[0]);

    moveZeroes(nums1, size1);
    printf("Test 1 -> "); printArray(nums1, size1); printf(" | Expected: [1,3,12,0,0]\n");

    moveZeroes(nums2, size2);
    printf("Test 2 -> "); printArray(nums2, size2); printf(" | Expected: [0]\n");

    moveZeroes(nums3, size3);
    printf("Test 3 -> "); printArray(nums3, size3); printf(" | Expected: [1,2,3]\n");

    moveZeroes(nums4, size4);
    printf("Test 4 -> "); printArray(nums4, size4); printf(" | Expected: [1,0,0,0]\n");

    return 0;
}