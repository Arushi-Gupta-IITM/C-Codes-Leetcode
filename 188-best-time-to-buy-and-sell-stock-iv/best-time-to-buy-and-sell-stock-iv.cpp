class Solution {
public:
    int maxProfitUtil(vector<int> &prices, int i, int j, int k, int maxTr, vector<vector<vector<int>>> &dp) {
        if(i == prices.size() || k == maxTr) return 0;
        if(dp[i][j][k] != -1) return dp[i][j][k];

        if(j == 1) { // canbuy = true
            // buy today
            int ans1 = maxProfitUtil(prices, i+1, 0, k, maxTr, dp) - prices[i];
            // do not buy today
            int ans2 = maxProfitUtil(prices, i+1, 1, k, maxTr, dp);

            dp[i][j][k] = max(ans1, ans2);
        } else { // canBuy = false
            // sell today
            int ans3 = maxProfitUtil(prices, i+1, 1, k+1, maxTr, dp) + prices[i];

            // do not sell today
            int ans4 = maxProfitUtil(prices, i+1, 0, k, maxTr, dp);

            dp[i][j][k] = max(ans3, ans4);
        }
        return dp[i][j][k];
    }
    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();
        vector<vector<vector<int>>> dp(n, vector<vector<int>>(2, vector<int>(k, -1)));
        // canBuy = 0, can not buy the stock today, must sell
        return maxProfitUtil(prices, 0, 1, 0, k, dp);
    }
};