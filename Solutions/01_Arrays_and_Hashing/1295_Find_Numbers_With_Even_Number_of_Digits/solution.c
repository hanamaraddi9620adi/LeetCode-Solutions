int findNumbers(int* nums, int numsSize) {
    int f = 0;
    for(int i = 0;i<numsSize;i++){
        int ct = 0;
        int temp = nums[i];
        while(temp>0){
            temp = temp/10;
            ct ++;

        }
        if(ct%2 == 0){
            f ++ ;
            }
    }
    return f;
}

