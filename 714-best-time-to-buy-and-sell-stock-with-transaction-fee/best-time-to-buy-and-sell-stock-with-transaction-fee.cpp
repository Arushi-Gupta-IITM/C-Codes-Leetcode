class Solution {
public:
    int maxProfitUtil(vector<int> &prices, int fee, vector<vector<int>> &dp, int i, int canBuy) {
        if(i == prices.size()) return 0;
        if(dp[i][canBuy] != -1) return dp[i][canBuy];

        if(canBuy == 1) {
            // buy today
            int ans1 = maxProfitUtil(prices, fee, dp, i+1, false) - fee - prices[i];
            // do not buy today
            int ans2 = maxProfitUtil(prices, fee, dp, i+1, true);
            dp[i][canBuy] = max(ans1, ans2);
        } else {
            // sell today
            int ans3 = maxProfitUtil(prices, fee, dp, i+1, true) + prices[i];
            // do not sell today
            int ans4 = maxProfitUtil(prices, fee, dp, i+1, false);
            dp[i][canBuy] = max(ans3, ans4);
        }
        return dp[i][canBuy];
    }
    int maxProfit(vector<int>& prices, int fee) {
        int n = prices.size();
        vector<vector<int>> dp(n, vector<int>(2, -1));

        return maxProfitUtil(prices, fee, dp, 0, 1);
    }
};