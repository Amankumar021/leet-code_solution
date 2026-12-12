class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.rbegin(), nums.rend());
        long long prd =1;
        int i =0, j = nums.size()-1;
        int count =0;

        while(i<=j){
            if(count==2 && prd>0){
                prd*=(pow(10,5));
                break;
            }else if(count==2 && prd<0){
                prd*=(-pow(10,5));
                break;
            }else{
                if(abs(nums[i])>abs(nums[j])){
                    prd*=(nums[i]);
                    i++;
                    count++;
                }else{
                    prd*=(nums[j]);
                    j--;
                    count++;
                }
            }
        }
       
        return prd;
    }
};