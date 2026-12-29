class Solution {
public:
    void findLCS(string &s1, string &s2, int i, int j, string &lcs, vector<vector<int>> &dp) {
        if(i == 0 || j == 0) return;

        if(s1[i-1] == s2[j-1]) {
            lcs = s1[i-1] + lcs;
            findLCS(s1, s2, i-1, j-1, lcs, dp);
        } else {
            if(dp[i-1][j] >= dp[i][j-1]) {
                findLCS(s1, s2, i-1, j, lcs, dp);
            } else {
                findLCS(s1, s2, i, j-1, lcs, dp);
            }
        }
    }

    void findSuperSeq(string &s1, string &s2, string &lcs, string &scs) {
        int n1 = s1.length();
        int n2 = s2.length();
        int n3 = lcs.length();

        int i = 0, j = 0, k = 0;
        while(k < n3) {
            while(s1[i] != lcs[k]) {
                scs += s1[i];
                i++;
            }

            while(s2[j] != lcs[k]) {
                scs += s2[j];
                j++;
            }

            scs += lcs[k];
            i++;
            j++;
            k++;
        }

        while(i < n1) {
            scs += s1[i++];
        }

        while(j < n2) {
            scs += s2[j++];
        }
    }
    string shortestCommonSupersequence(string str1, string str2) {
        int n1 = str1.length();
        int n2 = str2.length();
        // superseq len = n1 - lcs(s1, s2) + n2
        // superseq = [s1 - lcs(s1, s2)] + s2

        // find LCS: DP table
        vector<vector<int>> dp(n1+1, vector<int>(n2+1, 0));
        for(int i=1; i<=n1; i++) {
            for(int j=1; j<=n2; j++) {
                if(str1[i-1] == str2[j-1]) {
                    dp[i][j] = 1 + dp[i-1][j-1];
                } else {
                    dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
                }
            }
        }

        string lcs = "";
        findLCS(str1, str2, n1, n2, lcs, dp);

        string scs = "";
        findSuperSeq(str1, str2, lcs, scs);
        return scs;
    }
};