class Solution {
public:
    bool isMatch(string s, string p) {
        int n1 = s.length();
        int n2 = p.length();
        vector<vector<int>> dp(n1+1, vector<int>(n2+1, -1));

        dp[0][0] = 1;
        for(int i=1; i<=n1; i++) {
            dp[i][0] = 0;
        }

        // for i = 0;
        for(int j=1; j<=n2; j++) {
            if(p[j-1] == '*') dp[0][j] = dp[0][j-1];
            else dp[0][j] = 0;
        }

        for(int i=1; i<=n1; i++) {
            for(int j=1; j<=n2; j++) {
                if(s[i-1] == p[j-1] || p[j-1] == '?') {
                    dp[i][j] = dp[i-1][j-1];
                } else if(p[j-1] == '*') {
                    int ans1 = dp[i][j-1];
                    int ans2 = dp[i-1][j];
                    dp[i][j] = ans1 || ans2;
                } else {
                    dp[i][j] = 0;
                }
            }
        }
        return dp[n1][n2];
    }
};