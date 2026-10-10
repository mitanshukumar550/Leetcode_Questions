class Solution {
public:
    long long minSumSquareDiff(vector<int>& nums1, vector<int>& nums2, int k1, int k2) {
        int n = nums1.size();
        long long k = (long long)k1 + k2;

        vector<int> diff(n);
        int maxi = 0;
        long long total = 0;

        for (int i = 0; i < n; i++) {
            diff[i] = abs(nums1[i] - nums2[i]);
            maxi = max(maxi, diff[i]);
            total += diff[i];
        }

        if (k >= total) {
            return 0;
        }

        int low = 0, high = maxi;

        while (low < high) {
            int mid = low + (high - low) / 2;
            long long operations = 0;

            for (int d : diff) {
                if (d > mid) {
                    operations += d - mid;
                }
            }

            if (operations <= k) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }

        long long operations = 0;
        long long ans = 0;

        for (int d : diff) {
            if (d > low) {
                operations += d - low;
                ans += 1LL * low * low;
            } else {
                ans += 1LL * d * d;
            }
        }

        long long remaining = k - operations;

        // Reduce remaining differences by one
        ans -= remaining * (2LL * low - 1);

        return ans;
    }
};