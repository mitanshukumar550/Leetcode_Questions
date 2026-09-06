class Solution {
public:
    int numDistinct(string s, string t) {
        int n = s.size();
        int m = t.size();

        // dp[j] = number of ways to form t[0...j-1]
        // using characters processed from s
        vector<unsigned long long> dp(m + 1, 0);

        // Empty string can always be formed in one way
        dp[0] = 1;

        for (int i = 0; i < n; i++) {
            // Traverse backwards to avoid overwriting previous values
            for (int j = m; j >= 1; j--) {
                if (s[i] == t[j - 1]) {
                    dp[j] += dp[j - 1];
                }
            }
        }

        return (int)dp[m];
    }
};