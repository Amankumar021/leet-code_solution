class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int count =0;
        for(int i =0; i<words.size(); i++){
            string ns = words[i];
            bool found = true;
            for(int i =0; i<ns.size(); i++){
                if(ns[i]!=s[i]){
                    found = false;
                }
            }
            if(found){
                count++;
            }
        }

        return count;
    }
};