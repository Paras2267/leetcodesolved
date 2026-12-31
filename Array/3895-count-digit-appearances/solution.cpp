class Solution {
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {

        int count=0,dig;

        for(auto it : nums){
            while(it>0){
            dig=it%10;
            if(dig==digit)
                count++;
            it/=10;   
            }    
        }
        return count;
        
    }
};
