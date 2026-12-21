class Solution {
public:
    int coinChange(vector<int>& coins, int tar) {
        int n = coins.size();
        vector<vector<int>> dp(n+1, vector<int>(tar+1, 0));

        for(int j=1; j<=tar; j++) { // using 0 coins, no sum can be reached
            dp[0][j] = INT_MAX;
        }

        for(int i=1; i<=n; i++) {
            for(int j=1; j<=tar; j++) {
                dp[i][j] = dp[i-1][j]; // exclude the current coin denomination

                if(j >= coins[i-1] && dp[i][j-coins[i-1]] != INT_MAX) { // include
                    dp[i][j] = min(dp[i][j], dp[i][j-coins[i-1]]+1);
                }
            }
        }

        if(dp[n][tar] == INT_MAX) return -1;
        return dp[n][tar];
    }
};