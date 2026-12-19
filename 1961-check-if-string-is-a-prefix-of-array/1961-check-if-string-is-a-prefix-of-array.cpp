class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string newS;
        for(int i =0; i<words.size();i++){
            newS+=words[i];
            if(newS==s) return true;
        }

        return false;
    }
};