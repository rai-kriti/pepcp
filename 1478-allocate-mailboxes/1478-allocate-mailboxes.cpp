
class Solution {
public:
    int n;

    vector<vector<int>> cost;
    vector<vector<int>> dp;

    // Time complexity: O(n log n) per DP row
    void solve(int b, int left, int right, int optleft, int optright) {

        if (left > right) return;

        int mid = (left + right) / 2;

        int bestcost = 1e9;
        int bestpos = -1;

        for (int p = optleft; p <= min(optright, mid - 1); p++) {

            int curr = dp[b - 1][p] + cost[p][mid - 1];

            if (curr < bestcost) {

                bestcost = curr;
                bestpos = p;
            }
        }

        dp[b][mid] = bestcost;

        solve(b, left, mid - 1, optleft, bestpos);

        solve(b, mid + 1, right, bestpos, optright);
    }

    int minDistance(vector<int>& houses, int k) {

        sort(houses.begin(), houses.end());

        n = houses.size();

        // Prefix sum: O(n)

        vector<int> prefix(n + 1, 0);

        for (int i = 0; i < n; i++) {

            prefix[i + 1] = prefix[i] + houses[i];
        }

        // Interval costs: O(n^2)

        cost.assign(n, vector<int>(n, 0));

        for (int left = 0; left < n; left++) {

            for (int right = left; right < n; right++) {

                int mid = (left + right) / 2;

                int leftcost =
                    houses[mid] * (mid - left + 1)
                    - (prefix[mid + 1] - prefix[left]);

                int rightcost =
                    (prefix[right + 1] - prefix[mid + 1])
                    - houses[mid] * (right - mid);

                cost[left][right] = leftcost + rightcost;
            }
        }

        // DP initialization: O(nk)

        dp.assign(k + 1, vector<int>(n + 1, 1e9));

        dp[0][0] = 0;

        // Divide and Conquer DP: O(knlogn)

        for (int b = 1; b <= k; b++) {

            solve(b, b, n, b - 1, n - 1);
        }

        return dp[k][n];
    }
};
