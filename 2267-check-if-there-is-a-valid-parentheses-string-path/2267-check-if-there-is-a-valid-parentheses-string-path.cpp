class Solution {
public:
    bool hasValidPath(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        // Total length of path must be even
        if ((m + n - 1) % 2 != 0)
            return false;

        // dp[i][j] = possible balances at cell (i,j)
        vector<vector<set<int>>> dp(m, vector<set<int>>(n));

        // Starting cell
        if (grid[0][0] == '(')
            dp[0][0].insert(1);
        else
            return false;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (i == 0 && j == 0)
                    continue;

                int change;

                if (grid[i][j] == '(')
                    change = 1;
                else
                    change = -1;

                // From top
                if (i > 0) {
                    for (int balance : dp[i - 1][j]) {
                        int newBalance = balance + change;

                        if (newBalance >= 0)
                            dp[i][j].insert(newBalance);
                    }
                }

                // From left
                if (j > 0) {
                    for (int balance : dp[i][j - 1]) {
                        int newBalance = balance + change;

                        if (newBalance >= 0)
                            dp[i][j].insert(newBalance);
                    }
                }
            }
        }

        // Valid parentheses string must finish with balance 0
        return dp[m - 1][n - 1].count(0);
    }
};