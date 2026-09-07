class Solution {
public:
    int distinctSubseqII(string s) {
        const int MOD = 1e9 + 7;
        int n = s.size();

        vector<long long> dp(n + 1, 0);

        // Stores the previous position (1-indexed)
        vector<int> last(26, -1);

        dp[0] = 1; // Empty subsequence

        for (int i = 1; i <= n; i++) {
            char c = s[i - 1];

            // Take or don't take current character
            dp[i] = (2 * dp[i - 1]) % MOD;

            // If character appeared before, remove duplicates
            if (last[c - 'a'] != -1) {
                int prev = last[c - 'a'];

                dp[i] = (dp[i] - dp[prev - 1] + MOD) % MOD;
            }

            last[c - 'a'] = i;
        }

        // Remove empty subsequence
        return (dp[n] - 1 + MOD) % MOD;
    }
};