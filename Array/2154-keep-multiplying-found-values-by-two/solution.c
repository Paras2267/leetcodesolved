int findFinalValue(int* nums, int numsSize, int original) {

    long long flag;

    do{
        flag=0;
        for(int i=0;i<numsSize;i++){
            if(nums[i]==original){
                original=2*nums[i];
                flag=1;
                break;}
            }
        }while(flag==1);

    return original;
    
}
