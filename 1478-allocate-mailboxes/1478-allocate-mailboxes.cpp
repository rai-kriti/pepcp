
class Solution {
public:
    int minDistance(vector<int>& houses, int k) {

        sort(houses.begin(), houses.end());

        int n = houses.size();

        vector<vector<int>> cost(n, vector<int>(n, 0));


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


        //recursion dp
        vector<vector<int>> dp(n + 1, vector<int>(k + 1, 1e9));

        
        dp[n][0] = 0;

        for (int i = n - 1; i >= 0; i--) {

            for (int boxes = 1; boxes <= k; boxes++) {

                int ans = 1e9;

                for (int j = i; j < n; j++) {

                    int curr = cost[i][j];

                    int next = dp[j + 1][boxes - 1];

                    ans = min(ans, curr + next);
                }

                dp[i][boxes] = ans;
            }
        }

        return dp[0][k];
    }
};
