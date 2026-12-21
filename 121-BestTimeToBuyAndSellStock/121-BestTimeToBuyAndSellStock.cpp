// Last updated: 12/21/2026, 7:53:51 PM
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxProfit =0, bestBuy = prices[0], n= prices.size();
        for(int i = 1; i<n;i++){
            if(prices[i]>bestBuy){
            int profit = prices[i] - bestBuy;
            maxProfit = max(maxProfit, profit);
            }
            bestBuy = min(prices[i], bestBuy);
        }
        return maxProfit;
    }
};