class Solution {
public:
    int maxPalindromes(string s, int k) {
        int n = s.size();

        // pal[l][r] = whether s[l...r] is a palindrome
        vector<vector<bool>> pal(n, vector<bool>(n, false));

        // Length 1
        for (int i = 0; i < n; i++) {
            pal[i][i] = true;
        }

        // Length >= 2
        for (int len = 2; len <= n; len++) {
            for (int l = 0; l + len - 1 < n; l++) {
                int r = l + len - 1;

                if (s[l] == s[r] &&
                    (len == 2 || pal[l + 1][r - 1])) {
                    pal[l][r] = true;
                }
            }
        }

        // dp[i] = maximum number of valid palindromes
        // using first i characters
        vector<int> dp(n + 1, 0);

        for (int r = 0; r < n; r++) {

            // Don't select a palindrome ending at r
            dp[r + 1] = dp[r];

            // Try every possible starting point
            for (int l = 0; l <= r; l++) {

                int len = r - l + 1;

                if (len >= k && pal[l][r]) {
                    dp[r + 1] = max(dp[r + 1], dp[l] + 1);
                }
            }
        }

        return dp[n];
    }
};