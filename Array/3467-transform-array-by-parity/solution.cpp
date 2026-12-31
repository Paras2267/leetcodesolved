class Solution {
public:
    vector<int> transformArray(vector<int>& nums) {

        multiset<int> s;

        for(auto it : nums){
            if(it%2==0)
                s.insert(0);
            else
                s.insert(1);
        }

        nums.clear();
        nums.assign(s.begin(),s.end());

        return nums;
        
    }
};
