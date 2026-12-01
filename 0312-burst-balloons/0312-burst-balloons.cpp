class Solution {
public:

    int solve(int i, int j, vector<int>& nums, vector<vector<int>>& dp) {

        if (i > j)
            return 0;

        if (dp[i][j] != -1)
            return dp[i][j];

        int ans = 0;

        for (int k = i; k <= j; k++) {

            int coins = nums[i-1] * nums[k] * nums[j+1];

            int left = solve(i, k-1, nums, dp);

            int right = solve(k+1, j, nums, dp);

            int total = left + coins + right;

            ans = max(ans, total);
        }

        return dp[i][j] = ans;
    }

    int maxCoins(vector<int>& nums) {

        int n = nums.size();

        vector<int> a(n+2, 1);

        for (int i = 0; i < n; i++) {
            a[i+1] = nums[i];
        }

        vector<vector<int>> dp(n+2, vector<int>(n+2, -1));

        return solve(1, n, a, dp);
    }
};