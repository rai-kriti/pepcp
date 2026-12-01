
class Solution {
public:
    int maxCoins(vector<int>& nums) {

        int n = nums.size();

        vector<int> a(n+2, 1);

        for (int i = 0; i < n; i++) {
            a[i+1] = nums[i];
        }

        vector<vector<int>> dp(n+2, vector<int>(n+2, 0));

        for (int i = n; i >= 1; i--) {

            for (int j = i; j <= n; j++) {

                int ans = 0;

                for (int k = i; k <= j; k++) {

                    int coins = a[i-1] * a[k] * a[j+1];

                    int left = dp[i][k-1];

                    int right = dp[k+1][j];

                    int total = left + coins + right;

                    ans = max(ans, total);
                }

                dp[i][j] = ans;
            }
        }

        return dp[1][n];
    }
};
