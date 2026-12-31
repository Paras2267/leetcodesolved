class Solution {
public:
    int rotatedDigits(int n) {

        int count=0, i;

        for(i=0;i<=n;i++){
            string s=to_string(i);
            if(s.find_first_of("2569")!= string::npos &&  s.find_first_of("347") == string::npos )
                count++;
        }

        return count;
    }
};
