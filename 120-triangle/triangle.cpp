class Solution {
public:
    int minimumTotal(vector<vector<int>>& tri) {
        int n = tri.size();

        vector<vector<int>> dp(2, vector<int>(n, -1));
        for(int j=0; j<n; j++) {
            dp[1][j] = tri[n-1][j];
        }

        for(int i=n-2; i>=0; i--) {
            for(int j=0; j<=i; j++) {
                dp[0][j] = tri[i][j] + min(dp[1][j], dp[1][j+1]);
            }

            for(int j=0; j<n; j++) {
                dp[1][j] = dp[0][j];
            }
        }
        return dp[1][0];
    }
};