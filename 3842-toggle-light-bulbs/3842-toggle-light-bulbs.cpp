class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> mp;
        vector<int> vec;

        int n = bulbs.size();

        for(int i =0; i<n; i++){
            mp[bulbs[i]]++;
        }

        for(auto &it: mp){
            if(it.second%2!=0)
                vec.push_back(it.first);
        }

        sort(vec.begin(), vec.end());

        return vec;   
    }
};