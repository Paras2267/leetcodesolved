class Solution {
public:
    void rotate(vector<int>& nums, int k) {

        k=k%nums.size();

        reverse(nums.begin(),nums.end());
        reverse(nums.begin(),nums.begin()+k);
        reverse(nums.begin()+k,nums.end());

        // vector<int> temp;
        // int n=nums.size(), i;

        // for(i=n-k;i<n;i++)
        //     temp.push_back(nums[i]);

        // for(i=n-1;i>=k;i--)
        //     nums[i]=nums[i-k];

        // for(i=0;i<k;i++)
        //     nums[i]=temp[i];
           
    }
};
