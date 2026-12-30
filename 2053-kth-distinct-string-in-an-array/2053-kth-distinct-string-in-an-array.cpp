class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int>mp;
        string ans;


        for(int i=0; i<arr.size(); i++){
            mp[arr[i]]++;
        }

        for(string  &str: arr){
            if(mp[str]==1){
                k--;
                if(k==0) return str;
            }
        }
        return "";
    }
};