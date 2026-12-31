class Solution {
public:
    // find max profit with multiple transactions allowed

    int maxProfitMemUtil(vector<int> &p, int i, int canBuy, vector<vector<int>> &dp) {
        if(i == p.size()) return 0;

        if(dp[i][canBuy] == -1) {
            if(canBuy == 1) {
                dp[i][canBuy] = max(maxProfitMemUtil(p, i+1, 0, dp) - p[i], maxProfitMemUtil(p, i+1, 1, dp));
            } else {
                dp[i][canBuy] = max(maxProfitMemUtil(p, i+1, 1, dp) + p[i], maxProfitMemUtil(p, i+1, 0, dp));
            }
        }
        return dp[i][canBuy];
    }
    int maxProfit(vector<int>& p) {
         int n = p.size();
        vector<vector<int>> dp(n, vector<int>(2, -1)); // 0 -> canBuy = false and vice versa
        return maxProfitMemUtil(p, 0, 1, dp);
    }
};