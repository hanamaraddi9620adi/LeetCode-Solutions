/*
 * ============================================================
 *  LeetCode 27 — Remove Element
 * ------------------------------------------------------------
 *  Difficulty : Easy
 *  Topic      : Arrays / Two Pointers
 *  Phase      : 01 — Arrays + Hashing
 *  Language   : C
 *  Solved on  : 05 Aug 2026   (6m 28s, no hints)
 *  Runtime    : 0 ms      — beats 100.00%
 *  Memory     : 10.46 MB  — beats 29.48%
 *  Testcases  : 116 / 116 passed
 * ------------------------------------------------------------
 *  Approach:
 *    Write-pointer scan. `j` marks the slot where the next
 *    keeper belongs; `i` scans every element. Anything that
 *    isn't `val` gets copied down to `j`. Whatever sits beyond
 *    index j-1 at the end is ignored by the judge.
 *
 *  Complexity:
 *    Time  : O(n) — one pass
 *    Space : O(1) — in-place, k returned as the new length
 * ============================================================
 */

#include <stdio.h>

int removeElement(int *nums, int numsSize, int val) {
    int j = 0;                          /* next slot for a keeper */

    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != val) {
            nums[j] = nums[i];
            j++;
        }
    }

    return j;                           /* k = count of elements kept */
}

/* ---------- Local driver (not submitted to LeetCode) ---------- */

static void printFirstK(int *nums, int k) {
    printf("[");
    for (int i = 0; i < k; i++) {
        printf("%d", nums[i]);
        if (i < k - 1) printf(",");
    }
    printf("]");
}

int main(void) {
    int nums1[] = {3, 2, 2, 3};
    int nums2[] = {0, 1, 2, 2, 3, 0, 4, 2};
    int nums3[] = {1, 1, 1};             /* remove everything      */
    int nums4[] = {4, 5, 6};             /* remove nothing         */

    int size1 = sizeof(nums1) / sizeof(nums1[0]);
    int size2 = sizeof(nums2) / sizeof(nums2[0]);
    int size3 = sizeof(nums3) / sizeof(nums3[0]);
    int size4 = sizeof(nums4) / sizeof(nums4[0]);

    int k;

    k = removeElement(nums1, size1, 3);
    printf("Test 1 -> k=%d ", k); printFirstK(nums1, k); printf(" | Expected: k=2 [2,2]\n");

    k = removeElement(nums2, size2, 2);
    printf("Test 2 -> k=%d ", k); printFirstK(nums2, k); printf(" | Expected: k=5 [0,1,3,0,4]\n");

    k = removeElement(nums3, size3, 1);
    printf("Test 3 -> k=%d ", k); printFirstK(nums3, k); printf(" | Expected: k=0 []\n");

    k = removeElement(nums4, size4, 9);
    printf("Test 4 -> k=%d ", k); printFirstK(nums4, k); printf(" | Expected: k=3 [4,5,6]\n");

    return 0;
}