class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.rbegin(), nums.rend());
        int maxEle = INT_MIN;
        int SecMaxEle = INT_MIN;

        for(int i =0; i<nums.size(); i++){
            if(abs(nums[i])>maxEle){
                SecMaxEle = maxEle;
                maxEle = abs(nums[i]);
            }else if(abs(nums[i])>SecMaxEle){
                SecMaxEle = abs(nums[i]);
            }
        }       
        return 1LL*maxEle*SecMaxEle*(pow(10,5));
    }
};