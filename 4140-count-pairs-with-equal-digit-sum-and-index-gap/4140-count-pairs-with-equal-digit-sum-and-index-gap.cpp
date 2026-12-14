
class Solution {
public:

    int digit(int x) {
        int sum = 0;

        while(x > 0) {
            sum += x % 10;
            x /= 10;
        }

        return sum;
    }

    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();

        unordered_map<int, int> mp;
        long long ans = 0;

        for(int j = d; j < n; j++) {

            int prev = digit(nums[j - d]);
            mp[prev]++;

            int curr = digit(nums[j]);

            ans += mp[curr];
        }

        return ans;
    }
};
