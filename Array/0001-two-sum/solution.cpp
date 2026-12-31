class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        map<int,int> mpp;

        for(int i=0;i<nums.size();i++){
            int ans=target-nums[i];

            if(mpp.contains(ans)) //mpp.find(ans)!=mpp.end()
                return {mpp[ans],i};

            mpp[nums[i]]=i;
        }

        return {};


        // vector<int> ans;

        // for(int i=0;i<nums.size();i++){
        //     for(int j=i+1;j<nums.size();j++){
        //         if(nums[i]+nums[j]==target){
        //             nums.clear();
        //             nums.push_back(i);
        //             nums.push_back(j);
        //             return nums;

        //         }
        //     }
            

        // }
        // return {};
        
    }
};
