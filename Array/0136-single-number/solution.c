int singleNumber(int* nums, int numsSize) {

    int ans=0, i;

    for(i=0;i<numsSize;i++) {

        ans=ans^nums[i];
    }

    return ans;


    
}
