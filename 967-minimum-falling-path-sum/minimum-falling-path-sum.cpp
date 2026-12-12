class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<int>> dp(n, vector<int>(n, -1));

        // initializing the last row
        for(int j=0; j<n; j++) {
            dp[n-1][j] = grid[n-1][j];
        }

        for(int i=n-2; i>=0; i--) {
            for(int j=0; j<n; j++) {
                if(j == 0) {
                    dp[i][j] = grid[i][j] + min(dp[i+1][j], dp[i+1][j+1]);
                } else if(j == n-1) {
                    dp[i][j] = grid[i][j] + min(dp[i+1][j], dp[i+1][j-1]);
                } else {
                    dp[i][j] = grid[i][j] + min(dp[i+1][j], min(dp[i+1][j-1], dp[i+1][j+1]));
                }
            }
        }

        // ans -> min path sum in the first row
        int ans = INT_MAX;
        for(int j=0; j<n; j++) {
            ans = min(ans, dp[0][j]);
        }
        return ans;
    }
};