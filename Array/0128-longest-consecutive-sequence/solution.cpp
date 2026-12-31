class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        if(nums.empty())
            return 0;

        unordered_set<int> s(nums.begin(),nums.end());
        int count=1,maxi=1;

        for(auto it : s){
            if(s.count(it-1))
                continue;

            while(s.count(it+count))
                count++;

            maxi=max(maxi,count);
            count=1;
        }

        return maxi;
    }
};


        // if(nums.empty())
        //     return 0;

        // sort(nums.begin(),nums.end());
        // nums.erase(unique(nums.begin(),nums.end()),nums.end());
        // int maxi=1,count=1,i;

        // for(i=1;i<nums.size();i++){
        //     if(nums[i]-nums[i-1]==1)
        //         count++;

        //     else
        //         count=1;

        //     maxi=max(count,maxi);
        // }
        // return maxi;
