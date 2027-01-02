class Solution {
public:
    int lis(vector<int>&nums, int i, int j, vector<vector<int>> &dp, int &ans) {
        if(i == 0 && j == 0) return dp[i][j] = 0;
        if(i == 0) return dp[i][j] = 0;
        if(dp[i][j] != -1) return dp[i][j];

        if(j == 0 || nums[i-1] < nums[j-1]) { // include
            dp[i][j] = lis(nums, i-1, i, dp, ans) + 1;
        }
        dp[i][j] = max(dp[i][j], lis(nums, i-1, j, dp, ans));

        ans = max(ans, dp[i][j]);
        return dp[i][j];
    }
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        vector<vector<int>> dp(n+1, vector<int>(n+1, -1));

        lis(nums, n, 0, dp, ans);
        return ans;
    }
};