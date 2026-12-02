
class Solution {
public:
    int n;
    vector<vector<int>> cost;
    vector<vector<int>> dp;

    int solve(int i, int k) {

        if (i == n) {
            if (k == 0) return 0;
            return 1e9;
        }

        if (k == 0) return 1e9;

        // Already calculated
        if (dp[i][k] != -1)
            return dp[i][k];

        int ans = 1e9;

        for (int j = i; j < n; j++) {

            int curr = cost[i][j];

            int next = solve(j + 1, k - 1);

            ans = min(ans, curr + next);
        }

        return dp[i][k] = ans;
    }

    int minDistance(vector<int>& houses, int k) {

        sort(houses.begin(), houses.end());

        n = houses.size();

        cost.resize(n, vector<int>(n, 0));

        for (int i = 0; i < n; i++) {

            for (int j = i; j < n; j++) {

                int mid = (i + j) / 2;

                int sum = 0;

                for (int x = i; x <= j; x++) {
                    sum += abs(houses[x] - houses[mid]);
                }

                cost[i][j] = sum;
            }
        }

        dp.assign(n + 1, vector<int>(k + 1, -1));

        return solve(0, k);
    }
};
