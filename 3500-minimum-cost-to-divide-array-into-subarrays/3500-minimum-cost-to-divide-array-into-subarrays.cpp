
class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> prefixNums(n);
        vector<long long> prefixCost(n + 1, 0);
        vector<long long> suffixCost(n + 1, 0);

        // Prefix sum of nums
        prefixNums[0] = nums[0];

        for (int i = 1; i < n; i++) {
            prefixNums[i] = prefixNums[i - 1] + nums[i];
        }

        // Prefix sum of cost
        for (int i = 0; i < n; i++) {
            prefixCost[i + 1] = prefixCost[i] + cost[i];
        }

        // Suffix sum of cost
        for (int i = n - 1; i >= 0; i--) {
            suffixCost[i] = suffixCost[i + 1] + cost[i];
        }

        // dp[i] = minimum cost to divide suffix starting at i
        vector<long long> dp(n + 1, LLONG_MAX);
        dp[n] = 0;

        for (int i = n - 1; i >= 0; i--) {
            for (int j = i; j < n; j++) {

                long long sumCost =
                    prefixCost[j + 1] - prefixCost[i];

                long long current =
                    (prefixNums[j] + k) * sumCost;

                long long remaining =
                    dp[j + 1] + k * suffixCost[j + 1];

                dp[i] = min(dp[i], current + remaining);
            }
        }

        return dp[0];
    }
};
