class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> mp;
        vector<int> vec;

        int n = bulbs.size();

        for(int i =0; i<n; i++){
            if(mp.find(bulbs[i])!=mp.end()){
                mp.erase(bulbs[i]);
            }else{
                mp[bulbs[i]]=1;
            }
        }

        for(auto &it: mp){
            vec.push_back(it.first);
        }

        return vec;   
    }
};