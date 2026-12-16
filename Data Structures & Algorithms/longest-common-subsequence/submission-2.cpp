//dp[i][j] represents the length of the Longest Common Subsequence between the first i characters of text1 and the first j characters of text2
class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        // dp[1][1]: 'a' == 'a', so \(1 + dp[0][0] = 1\).
        // dp[1][2]: 'a' != 'c', so take max(0, 1) = 1.
        // dp[3][2]: 'c' == 'c', so \(1 + dp[2][1] = 2\).
        int n = text1.size();
        int m = text2.size();

        vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));

        for(int i = 1; i <= n; i++) {
            for(int j = 1; j <= m; j++) {

                if(text1[i - 1] == text2[j - 1])
                    dp[i][j] = 1 + dp[i - 1][j - 1];
                else
                    dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
            }
        }

        return dp[n][m];
    }
};
