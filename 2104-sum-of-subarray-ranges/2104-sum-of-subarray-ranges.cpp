class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long subSum =0;
        for(int i =0;i<nums.size(); i++){
            int maX = nums[i];
            int miN = nums[i];

            for(int j=i; j<nums.size(); j++){
                maX = max(maX, nums[j]);
                miN = min(miN, nums[j]);

                subSum+=(maX-miN);
            }
        }

        return subSum;
    }
};