class Solution {
public:
    // understanding: from (i, j) move to (i+1, k) given k != j
    int minFallingPathSum(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<int>> dp(n, vector<int>(n, -1));

        // dp initialization of the last row
        for(int j=0; j<n; j++) {
            dp[n-1][j] = grid[n-1][j];
        }

        for(int i=n-2; i>=0; i--) {
            for(int j=0; j<n; j++) {
                int path = INT_MAX;
                for(int k=0; k<n; k++) {
                    if(j == k) continue;
                    path = min(path, dp[i+1][k]); 
                }
                dp[i][j] = grid[i][j] + path;
            }
        }

        // find ans -> min in the first row
        int ans = INT_MAX;
        for(int j=0; j<n; j++) {
            ans = min(ans, dp[0][j]);
        }
        return ans;
    }
};