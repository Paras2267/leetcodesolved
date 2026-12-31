class Solution {
public:
    int minElement(vector<int>& nums) {

        multiset<int> s;
        long long i,digit,sum=0;

        for(i=0;i<nums.size();i++){
            while(nums[i]>0) {
                digit=nums[i]%10;
                sum+=digit;
                nums[i]/=10;
                }

                s.insert(sum);
                sum=0;
        }

        return *s.begin();
    
    }
};
