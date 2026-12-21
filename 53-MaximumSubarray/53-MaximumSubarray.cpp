// Last updated: 12/21/2026, 7:53:56 PM
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxSum = INT_MIN;
        int cSum = 0;
        for(int val: nums){
            cSum +=val;
            maxSum = max(maxSum, cSum);
            if(cSum<0){
                cSum = 0;
            }
        }
        return maxSum;
        
    }
};