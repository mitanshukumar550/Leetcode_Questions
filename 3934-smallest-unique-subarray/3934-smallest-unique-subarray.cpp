class Solution {
public:
    int smallestUniqueSubarray(vector<int>& nums) {
        int n = nums.size();

        vector<int> sa(n), rank(n), temp(n);

        // Step 1: Initialize suffix array
        for(int i = 0; i < n; i++) {
            sa[i] = i;
            rank[i] = nums[i];
        }

        // Step 2: Build Suffix Array
        for(int k = 1; k < n; k *= 2) {

            sort(sa.begin(), sa.end(), [&](int a, int b) {

                if(rank[a] != rank[b])
                    return rank[a] < rank[b];

                int x = (a + k < n) ? rank[a + k] : -1;
                int y = (b + k < n) ? rank[b + k] : -1;

                return x < y;
            });

            temp[sa[0]] = 0;

            for(int i = 1; i < n; i++) {

                int a = sa[i - 1];
                int b = sa[i];

                int x1 = rank[a];
                int x2 = (a + k < n) ? rank[a + k] : -1;

                int y1 = rank[b];
                int y2 = (b + k < n) ? rank[b + k] : -1;

                temp[b] = temp[a] + (x1 != y1 || x2 != y2);
            }

            rank = temp;

            if(rank[sa[n - 1]] == n - 1)
                break;
        }

        // Step 3: Calculate LCP using Kasai's Algorithm
        vector<int> pos(n), lcp(n, 0);

        for(int i = 0; i < n; i++) {
            pos[sa[i]] = i;
        }

        int h = 0;

        for(int i = 0; i < n; i++) {

            int r = pos[i];

            if(r == 0) {
                h = 0;
                continue;
            }

            int j = sa[r - 1];

            while(i + h < n && j + h < n &&
                  nums[i + h] == nums[j + h]) {
                h++;
            }

            lcp[r] = h;

            if(h > 0)
                h--;
        }

        // Step 4: Find minimum unique subarray length
        int ans = n;

        for(int i = 0; i < n; i++) {

            int maxLCP = lcp[i];

            if(i + 1 < n) {
                maxLCP = max(maxLCP, lcp[i + 1]);
            }

            int len = maxLCP + 1;

            if(len <= n - sa[i]) {
                ans = min(ans, len);
            }
        }

        return ans;
    }
};