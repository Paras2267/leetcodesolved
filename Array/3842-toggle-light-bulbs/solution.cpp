class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        map<int, int> mpp;
        multiset<int> s(bulbs.begin(),bulbs.end());
        long long i;

        for(i=0;i<bulbs.size();i++){
            mpp[bulbs[i]]++;
        }

        for(auto it : mpp){
            if(it.second%2==0){
                s.erase(it.first);
            }

            else{
                s.erase(it.first);
                s.insert(it.first);
            }

            }

            bulbs.clear();
            bulbs.assign(s.begin(),s.end());

        return bulbs; 
    }
};
