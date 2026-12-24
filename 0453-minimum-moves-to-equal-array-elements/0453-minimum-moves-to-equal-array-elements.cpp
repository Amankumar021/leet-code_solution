class Solution {
public:
    int minMoves(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        long long count =0;
        int minEle = *min_element(nums.begin(), nums.end());

         for(int i = 0; i < nums.size(); i++) {
            count += (nums[i] - minEle);
        }

        return count;
    }
};