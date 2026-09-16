class Solution {
public:
    int numberOfSets(int n, int k) {
        const int MOD = 1e9 + 7;

        vector<vector<long long>> dp(n, vector<long long>(k + 1, 0));
        vector<vector<long long>> pref(n, vector<long long>(k + 1, 0));

        // 0 segments can always be drawn in 1 way
        for (int i = 0; i < n; i++) {
            dp[i][0] = 1;
            pref[i][0] = i + 1;
        }

        for (int j = 1; j <= k; j++) {
            for (int i = 1; i < n; i++) {

                // Don't end a segment at i
                dp[i][j] = dp[i - 1][j];

                // Add a segment whose right endpoint is i
                // Previous segment configuration can end at p,
                // and new segment starts at p.
                if (i - 1 >= 0) {
                    dp[i][j] += pref[i - 1][j - 1];
                    dp[i][j] %= MOD;
                }

                // Prefix sum
                pref[i][j] = pref[i - 1][j] + dp[i][j];
                pref[i][j] %= MOD;
            }
        }

        return dp[n - 1][k];
    }
};