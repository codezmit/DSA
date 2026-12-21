// Last updated: 12/21/2026, 7:53:53 PM
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans = 0;
        for(int val: nums){
            ans = ans^val;
        }
        return ans;
    }
};