class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {

        long long count=0, maximum=0, i;

        for(i=0; i<nums.size(); i++){

        if(nums[i]==1)
            count++;
    
        else{
            maximum=max(maximum,count);
            count=0;
        }
        }

    return max(maximum,count);

    }
};
