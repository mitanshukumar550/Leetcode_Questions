class Solution {
    int countInDirection(const vector<vector<int>>& grid, bool downward) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> dp(m, vector<int>(n, 0));
        int total = 0;

        // For downward pyramids, process bottom to top.
        // For inverse pyramids, process top to bottom.
        for (int step = 0; step < m; ++step) {
            int r = downward ? m - 1 - step : step;

            for (int c = 0; c < n; ++c) {
                if (grid[r][c] == 0) continue;

                int height = 1;
                int nextRow = r + (downward ? 1 : -1);

                if (nextRow >= 0 && nextRow < m &&
                    c > 0 && c + 1 < n) {
                    height += min({dp[nextRow][c - 1],
                                   dp[nextRow][c],
                                   dp[nextRow][c + 1]});
                }

                dp[r][c] = height;
                total += height - 1; // Exclude height-1 plots
            }
        }

        return total;
    }

public:
    int countPyramids(vector<vector<int>>& grid) {
        return countInDirection(grid, true) +
               countInDirection(grid, false);
    }
};