class Solution {
public:
    int minMoves(vector<string>& classroom, int energy) {
        int m = classroom.size();
        int n = classroom[0].size();

        int sr, sc;
        vector<pair<int, int>> litter;

        // Find starting position and litter positions
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (classroom[i][j] == 'S') {
                    sr = i;
                    sc = j;
                }
                else if (classroom[i][j] == 'L') {
                    litter.push_back({i, j});
                }
            }
        }

        int k = litter.size();

        // No litter
        if (k == 0)
            return 0;

        // Assign each litter cell an index
        vector<vector<int>> litterIndex(m, vector<int>(n, -1));

        for (int i = 0; i < k; i++) {
            litterIndex[litter[i].first][litter[i].second] = i;
        }

        int fullMask = (1 << k) - 1;

        // best[r][c][mask] = maximum energy remaining
        vector<vector<vector<int>>> best(
            m,
            vector<vector<int>>(
                n,
                vector<int>(1 << k, -1)
            )
        );

        // {row, col, mask, remainingEnergy, moves}
        queue<array<int, 5>> q;

        q.push({sr, sc, 0, energy, 0});
        best[sr][sc][0] = energy;

        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        while (!q.empty()) {
            auto curr = q.front();
            q.pop();

            int r = curr[0];
            int c = curr[1];
            int mask = curr[2];
            int remainingEnergy = curr[3];
            int moves = curr[4];

            // If all litter collected
            if (mask == fullMask)
                return moves;

            // Cannot make another move with 0 energy
            if (remainingEnergy == 0)
                continue;

            for (int d = 0; d < 4; d++) {
                int nr = r + dr[d];
                int nc = c + dc[d];

                // Boundary check
                if (nr < 0 || nr >= m ||
                    nc < 0 || nc >= n)
                    continue;

                // Obstacle
                if (classroom[nr][nc] == 'X')
                    continue;

                int newEnergy = remainingEnergy - 1;
                int newMask = mask;

                // Collect litter
                if (classroom[nr][nc] == 'L') {
                    int index = litterIndex[nr][nc];
                    newMask |= (1 << index);
                }

                // Reset energy
                if (classroom[nr][nc] == 'R') {
                    newEnergy = energy;
                }

                // If we've already reached this state
                // with greater or equal energy, skip it
                if (best[nr][nc][newMask] >= newEnergy)
                    continue;

                best[nr][nc][newMask] = newEnergy;

                q.push({
                    nr,
                    nc,
                    newMask,
                    newEnergy,
                    moves + 1
                });
            }
        }

        return -1;
    }
};