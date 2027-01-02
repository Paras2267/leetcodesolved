class Solution {
public:
    int secondHighest(string s) {

    int maxi=-1, smaxi=-2, n=s.size(), i, dig;

        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])){
                dig=s[i]-'0';
                if(dig>maxi){
                smaxi=maxi;
                maxi=dig;
            }
                else if(dig<maxi && dig>smaxi)
                    smaxi=dig;
            }    
        }
        if(smaxi==-2)
            return -1;
        return smaxi;      
    }
};
