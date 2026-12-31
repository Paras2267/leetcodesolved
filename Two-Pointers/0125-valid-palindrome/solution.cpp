class Solution {
public:
    bool isPalindrome(string s) {

        string str="";
        long long i;

        for(i=0;i<s.size();i++){
            if(isalnum(s[i]))
                str+=tolower(s[i]);
        }

    if(str.empty())
        return true;

    for(i=0;i<str.size()/2;i++){
        if(str[i]!=str[str.size()-i-1])
            return false;
    }

    return true;
        
    }
};
