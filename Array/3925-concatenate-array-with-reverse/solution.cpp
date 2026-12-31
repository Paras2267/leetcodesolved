class Solution {
public:
    vector<int> concatWithReverse(vector<int>& nums) {

        nums.resize(2*nums.size());

        for(long long i=0;i<nums.size()/2;i++){
            nums[nums.size()-i-1]=nums[i];
        }
        
        return nums;
    }
};
