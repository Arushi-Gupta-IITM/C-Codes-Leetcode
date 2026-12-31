class Solution {
public:
    int maxProfit(vector<int>& p) {
        int n = p.size();
        vector<vector<vector<int>>> dp(2, vector<vector<int>>(2, vector<int>(3, 0)));

        for(int i=n-1; i>=0; i--) {
            for(int k=1; k>=0; k--){
                int ans1 = dp[1][1][k];
                int ans2 = dp[1][0][k] - p[i];
                dp[0][1][k] = max(ans1, ans2);

                int ans3 = p[i] + dp[1][1][k+1];
                int ans4 = dp[1][0][k];
                dp[0][0][k] = max(ans3, ans4);
            }

            for(int k=2; k>=0; k--) {
                dp[1][0][k] = dp[0][0][k];
                dp[1][1][k] = dp[0][1][k];
            }
        }
        return dp[0][1][0];
    }
};