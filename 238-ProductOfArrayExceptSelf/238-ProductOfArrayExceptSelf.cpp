// Last updated: 12/23/2026, 7:16:22 PM
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n,1);
        for(int i = 1; i<n ; i++){//prefix
            ans[i] = ans[i-1] * nums[i-1];
        }
        int suffix = 1;
        for(int i= n-2 ; i>=0; i--){
            suffix *= nums[i+1];
            ans[i] *= suffix;
        }
        return ans;
    }
};