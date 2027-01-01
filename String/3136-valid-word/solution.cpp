class Solution {
public:
    bool isValid(string word) {

        int v=0,c=0,d=0, n=word.size();
        string vowel= "AEIOUaeiou";

        for(auto ch : word){
        if(vowel.find(ch) != string::npos)
            v++;
        else if(isalpha(ch))
            c++;       
        else if(isdigit(ch))
            d++;
        }

        if(v+c+d==n && v>0 && c>0 && n>2)
            return true;

        return false;
        }       
};
