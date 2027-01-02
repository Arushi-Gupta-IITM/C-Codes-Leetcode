class Solution {
public:
    int maxProfitUtil(vector<int> &prices, int i, int canBuy, bool isCool, vector<vector<int>> &dp) {
        if(i == prices.size()) return 0;
        if(isCool) return maxProfitUtil(prices, i+1, canBuy, false, dp);
        if(dp[i][canBuy] != -1) return dp[i][canBuy];

        if(canBuy == 1) {
            // buy today
            int ans1 = maxProfitUtil(prices, i+1, false, false, dp) - prices[i];
            // do not buy today
            int ans2 = maxProfitUtil(prices, i+1, true, false, dp);
            dp[i][canBuy] = max(ans1, ans2);
        } else {
            // sell today
            int ans3 = maxProfitUtil(prices, i+1, true, true, dp) + prices[i];
            // do not sell today
            int ans4 = maxProfitUtil(prices, i+1, false, false, dp);
    
            dp[i][canBuy] = max(ans3, ans4);
        }
        return dp[i][canBuy];
    }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>> dp(n, vector<int>(2, -1));

        return maxProfitUtil(prices, 0, 1, false, dp);
    }
};