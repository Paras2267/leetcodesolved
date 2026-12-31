class Solution {
public:
    string reversePrefix(string word, char ch) {

        int i, index=word.find(ch);

        for(i=0;i<(index+1)/2;i++){
            swap(word[i],word[index-i]);
        }

        return word;
        
    }
};
