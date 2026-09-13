class Solution {
public:
    int largestOverlap(vector<vector<int>>& img1, vector<vector<int>>& img2) {
        int n = img1.size();
        int ans = 0;

        // Try every possible translation
        for (int dx = -(n - 1); dx <= n - 1; dx++) {
            for (int dy = -(n - 1); dy <= n - 1; dy++) {

                int cnt = 0;

                for (int i = 0; i < n; i++) {
                    for (int j = 0; j < n; j++) {

                        // Position in img2 corresponding to (i, j) of img1
                        int x = i + dx;
                        int y = j + dy;

                        // Check if it is inside img2
                        if (x >= 0 && x < n && y >= 0 && y < n) {
                            if (img1[i][j] == 1 && img2[x][y] == 1) {
                                cnt++;
                            }
                        }
                    }
                }

                ans = max(ans, cnt);
            }
        }

        return ans;
    }
};