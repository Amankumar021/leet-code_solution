class Solution {
public:
    string removeStars(string s) {
        stack<char> st;
        string newS="";

        for(int i =0; i<s.size(); i++){
            if(s[i]=='*') {
                st.pop();
            }else{
                st.push(s[i]);
            }
        }

        while(!st.empty()){
            char c = st.top();
            newS+=(c);
            st.pop();
        }
        reverse(newS.begin(), newS.end());

        return newS;

    }
};