class Solution {
public:
    void reverseString(vector<char>& s) {

        for(long long i=0;i<s.size();i++){
            if(i<s.size()/2)
                swap(s[i],s[s.size()-i-1]);
        }
        
    }
};
