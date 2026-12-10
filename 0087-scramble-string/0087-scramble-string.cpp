
class Solution {
public:
    bool isScramble(string s1, string s2) {

        int n = s1.size();

        vector<vector<vector<bool>>> dp(
            n, vector<vector<bool>>(n, vector<bool>(n + 1, false))
        );

        // base
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {
                dp[i][j][1] = (s1[i] == s2[j]);
            }
        }

        for(int len = 2; len <= n; len++) {

            for(int i = 0; i + len <= n; i++) {

                for(int j = 0; j + len <= n; j++) {

                    for(int k = 1; k < len; k++) {

                        // without swap
                        bool s1 = dp[i][j][k];
                        bool s2 = dp[i + k][j + k][len - k];

                        if(s1 && s2) {
                            dp[i][j][len] = true;
                            break;
                        }

                        // with swap
                        bool s3 = dp[i][j + len - k][k];
                        bool s4 = dp[i + k][j][len - k];

                        if(s3 && s4) {
                            dp[i][j][len] = true;
                            break;
                        }
                    }
                }
            }
        }

        return dp[0][0][n];
    }
};
