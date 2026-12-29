class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        int longest =0;
        
        unordered_set<int> st(nums.begin(), nums.end());

        for(int num :st){
            if(st.find(num-1)==st.end()){
                int length =1;
                while(st.find(num+length)!=st.end()){
                    length+=1;
                }
                longest = max(length, longest);
            }
        }
        return longest;
    }
};