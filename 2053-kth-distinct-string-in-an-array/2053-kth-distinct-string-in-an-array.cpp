class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {

        set<string> st1;
        set<string> st2;

        for(auto str : arr) {
            if(st1.find(str) != st1.end()) {
                st1.erase(str);
                st2.insert(str);
            }
            else if(st2.find(str) == st2.end()) {
                st1.insert(str);
            }
        }

        for(auto str : arr) {
            if(st1.find(str) != st1.end()) {
                k--;

                if(k == 0) return str;
            }
        }

        return "";
    }
};