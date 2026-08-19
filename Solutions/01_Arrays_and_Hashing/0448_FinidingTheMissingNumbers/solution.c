/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* findDisappearedNumbers(int* nums, int numsSize, int* returnSize) {
    //marking values negative using the indexing trick ,converting vlaues into index
    for(int i = 0;i<numsSize;i++){
        int index = abs(nums[i]) - 1; 
        if(nums[index] > 0){
            //make it negative
            nums[index] = -nums[index];
        }
    }

    //now tracking the array and finding the postivie numbers which are missing 
    int k = 0;
    int *ans = (int*)malloc(numsSize*sizeof(int));

    for(int i = 0;i<numsSize;i++){
        if(nums[i] > 0){
            ans[k++] = i + 1; //to get the original missing value 
        }    
    }
    *returnSize = k;

    return ans;
}

//this is the logic part of the problem 