class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(2, vector<int>(n, 1));
        for(int i=1; i<m; i++) {
            for(int j=1; j<n; j++) {
                dp[1][j] = dp[0][j] + dp[1][j-1];
            }

            for(int j=1; j<n; j++) {
                dp[0][j] = dp[1][j];
            }
        }
    
        return dp[1][n-1];
    }
};