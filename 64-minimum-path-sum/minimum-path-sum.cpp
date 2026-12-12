class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) { // space optimized version
        int m = grid.size();
        int n = grid[0].size();

        if(m == 0) return 0;

        if(m == 1) {
            int ans = 0;
            for(int j=0; j<n; j++) {
                ans += grid[0][j];
            }
            return ans;
        }

        vector<vector<int>> dp(2, vector<int>(n, -1));
        dp[0][0] = grid[0][0]; 

        // initialization of the first row of DP
        for(int j=1; j<n; j++) {
            dp[0][j] = dp[0][j-1] + grid[0][j];
        } 

        // calculations
        for(int i=1; i<m; i++) {
            dp[1][0] = dp[0][0] + grid[i][0];

            for(int j=1; j<n; j++) {
                dp[1][j] = grid[i][j] + min(dp[1][j-1], dp[0][j]);
            }

            // copying the first row to 0th row
            for(int j=0; j<n; j++) {
                dp[0][j] = dp[1][j];
            }
        }  

        return dp[1][n-1];    
    }
};