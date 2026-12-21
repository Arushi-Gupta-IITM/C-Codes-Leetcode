class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int tar) {
        int n = nums.size();
        int maxSum = 0;
        for(int val : nums) {
            maxSum += val;
        }

        if(tar > maxSum || tar < -maxSum) return 0;

        // sum = j - maxSum
        vector<vector<int>> dp(n+1, vector<int>(2*maxSum+1, 0));
        dp[0][maxSum] = 1;

        for(int i=1; i<=n; i++) {
            for(int j=0; j<=2*maxSum; j++) {
                if(j-nums[i-1] >= 0) {
                    dp[i][j] += dp[i-1][j-nums[i-1]];
                }

                if(j+nums[i-1] <= 2*maxSum) {
                    dp[i][j] += dp[i-1][j+nums[i-1]];
                }
            }
        }

        return dp[n][tar + maxSum];
    }
};