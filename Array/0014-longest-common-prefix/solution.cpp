class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {

        int n=strs.size();

        for(int i=1;i<n;i++){
            if(!strs[i].find(strs[0])) // str[i].find(strs[0])==0
                continue;
            
            strs[0].pop_back();
            i--;
        }
        return strs[0];  
    }
};
