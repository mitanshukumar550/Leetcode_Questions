class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = static_cast<int>(nums.size());

        vector<long long> pref_num(n + 1, 0);
        vector<long long> pref_cost(n + 1, 0);
        for (int i = 0; i < n; ++i) {
            pref_num[i + 1] = pref_num[i] + nums[i];
            pref_cost[i + 1] = pref_cost[i] + cost[i];
        }

        long long total_cost = pref_cost[n];
        long long k_ll = k;

        const long long INF = numeric_limits<long long>::max() / 4;
        vector<long long> dp(n + 1, INF);
        dp[0] = 0;

        for (int r = 1; r <= n; ++r) {
            for (int l = 0; l < r; ++l) {
                long long subarray_cost = pref_num[r] * (pref_cost[r] - pref_cost[l]);
                long long k_penalty = k_ll * (total_cost - pref_cost[l]);
                dp[r] = min(dp[r], dp[l] + subarray_cost + k_penalty);
            }
        }

        return dp[n];
    }
};