class Solution {
public:
    int removeDuplicates(vector<int>& nums) {

        int i=0,j=1,n=nums.size();
        while(j!=n){
            if(nums[i]!=nums[j]){
                i++;
                nums[i]=nums[j];
                j++;
            }
            else
                j++;
        }
        return i+1;

        // set<int> s(nums.begin(),nums.end());
        // int k=s.size();
        // nums.assign(s.begin(),s.end());
        // return k;
   
    }
};
