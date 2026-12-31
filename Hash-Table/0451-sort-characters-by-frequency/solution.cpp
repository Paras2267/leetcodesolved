class Solution {
public:
    string frequencySort(string s) {

        unordered_map<char,int> mpp;
        vector<pair<int,char>> v;

        for(int i=0;i<s.size();i++)
            mpp[s[i]]++;

        for(auto it : mpp){
            v.push_back({it.second,it.first});
        }

    sort(v.begin(),v.end());
    s.clear();

    for(int i=v.size()-1;i>=0;i--){
        for(int j=0;j<v[i].first;j++)
        s.push_back(v[i].second);
    }
    return s;
    }
};
