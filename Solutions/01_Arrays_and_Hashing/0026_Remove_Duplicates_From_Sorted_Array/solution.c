/*
 * ============================================================
 *  LeetCode 26 — Remove Duplicates from Sorted Array
 * ------------------------------------------------------------
 *  Difficulty : Easy
 *  Topic      : Arrays / Two Pointers
 *  Phase      : 01 — Arrays + Hashing
 *  Language   : C
 *  Solved on  : 04 Aug 2026   (no hints)
 *  Runtime    : 0 ms
 * ------------------------------------------------------------
 *  Approach:
 *    Write-pointer scan. Because the array is sorted, every
 *    duplicate sits directly next to its twin. So a element is
 *    new if and only if it differs from the element before it.
 *    `j` is the write slot for the next unique value; `i` scans.
 *
 *  Complexity:
 *    Time  : O(n) — one pass
 *    Space : O(1) — in-place, k returned as the new length
 * ============================================================
 */

#include <stdio.h>

int removeDuplicates(int *nums, int numsSize) {
    if (numsSize == 0) {
        return 0;                       /* defensive; constraints guarantee n >= 1 */
    }

    int j = 1;                          /* index 0 is always unique */

    for (int i = 1; i < numsSize; i++) {
        if (nums[i] != nums[i - 1]) {   /* new value found */
            nums[j] = nums[i];
            j++;
        }
    }

    return j;                           /* k = count of unique elements */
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
    int nums1[] = {1, 1, 2};
    int nums2[] = {0, 0, 1, 1, 1, 2, 2, 3, 3, 4};
    int nums3[] = {5};                       /* single element   */
    int nums4[] = {7, 7, 7, 7};              /* all duplicates   */
    int nums5[] = {1, 2, 3, 4};              /* no duplicates    */

    int size1 = sizeof(nums1) / sizeof(nums1[0]);
    int size2 = sizeof(nums2) / sizeof(nums2[0]);
    int size3 = sizeof(nums3) / sizeof(nums3[0]);
    int size4 = sizeof(nums4) / sizeof(nums4[0]);
    int size5 = sizeof(nums5) / sizeof(nums5[0]);

    int k;

    k = removeDuplicates(nums1, size1);
    printf("Test 1 -> k=%d ", k); printFirstK(nums1, k); printf(" | Expected: k=2 [1,2]\n");

    k = removeDuplicates(nums2, size2);
    printf("Test 2 -> k=%d ", k); printFirstK(nums2, k); printf(" | Expected: k=5 [0,1,2,3,4]\n");

    k = removeDuplicates(nums3, size3);
    printf("Test 3 -> k=%d ", k); printFirstK(nums3, k); printf(" | Expected: k=1 [5]\n");

    k = removeDuplicates(nums4, size4);
    printf("Test 4 -> k=%d ", k); printFirstK(nums4, k); printf(" | Expected: k=1 [7]\n");

    k = removeDuplicates(nums5, size5);
    printf("Test 5 -> k=%d ", k); printFirstK(nums5, k); printf(" | Expected: k=4 [1,2,3,4]\n");

    return 0;
}