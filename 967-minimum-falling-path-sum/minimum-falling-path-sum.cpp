class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& mat) {
        int n = mat.size();
        if(n == 0) return 0;
        if(n == 1) {
            return mat[0][0];
        }
        vector<vector<int>> dp(2, vector<int>(n, -1));

        // initialization
        for(int j=0; j<n; j++) {
            dp[1][j] = mat[n-1][j];
        }

        for(int i=n-2; i>=0; i--) {
            for(int j=0; j<n; j++) {
                if(j == 0) {
                    dp[0][j] = mat[i][j] + min(dp[1][j], dp[1][j+1]);
                } else if(j == n-1) {
                    dp[0][j] = mat[i][j] + min(dp[1][j], dp[1][j-1]);
                } else {
                    dp[0][j] = mat[i][j] + min(dp[1][j], min(dp[1][j-1], dp[1][j+1]));
                }
            }

            for(int j=0; j<n; j++) {
                dp[1][j] = dp[0][j];
            }
        }

        // calculating ans
        int ans = INT_MAX;
        for(int i=0; i<n; i++) {
            ans = min(ans, dp[0][i]);
        }
        return ans;
    }
};