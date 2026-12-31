int rob(int* nums, int numsSize) {

    long long i, sum1=0, sum2=0;

    for(i=0;i<numsSize;i=i+2){
            sum1=sum1+nums[i];
            if(i<numsSize-1)
            sum2=sum2+nums[i+1];
        }

    if(sum1>sum2)
        return sum1;

    else 
        return sum2;
        
    }
    
