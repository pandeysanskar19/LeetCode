class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> prefNums(n + 1, 0), prefCost(n + 1, 0);

        for (int i = 0; i < n; ++i) {
            prefNums[i + 1] = prefNums[i] + nums[i];
            prefCost[i + 1] = prefCost[i] + cost[i];
        }

        long long totalCost = prefCost[n];
        vector<long long> dp(n + 1, LLONG_MAX);
        dp[0] = 0;

        for (int i = 1; i <= n; ++i) {
            for (int j = 0; j < i; ++j) {
                long long subCost = prefCost[i] - prefCost[j];
                long long suffixCost = totalCost - prefCost[j];
                long long cur = dp[j] + prefNums[i] * subCost + (long long)k * suffixCost;
                dp[i] = min(dp[i], cur);
            }
        }
        return dp[n];
    }
};