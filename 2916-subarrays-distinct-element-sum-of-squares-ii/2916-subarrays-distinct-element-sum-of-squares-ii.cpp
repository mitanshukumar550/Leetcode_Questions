class Solution {
public:
    int sumCounts(vector<int>& nums) {
        int n = nums.size();
        const long long MOD = 1e9 + 7;

        vector<long long> sum(4 * n, 0);
        vector<long long> sq(4 * n, 0);
        vector<long long> lazy(4 * n, 0);
        vector<int> last(100001, -1);

        auto update = [&](auto&& self, int node, int start, int end,
                          int l, int r, long long val) -> void {
            if (l > end || r < start) return;

            if (l <= start && end <= r) {
                long long len = end - start + 1;
                sq[node] = (sq[node] + 2 * val * sum[node] + val * val % MOD * len) % MOD;
                sum[node] = (sum[node] + val * len) % MOD;
                lazy[node] += val;
                return;
            }

            int mid = (start + end) / 2;

            if (lazy[node] != 0) {
                long long v = lazy[node];
                long long leftLen = mid - start + 1;
                long long rightLen = end - mid;

                sq[node * 2] = (sq[node * 2] + 2 * v * sum[node * 2] + v * v % MOD * leftLen) % MOD;
                sum[node * 2] = (sum[node * 2] + v * leftLen) % MOD;
                lazy[node * 2] += v;

                sq[node * 2 + 1] = (sq[node * 2 + 1] + 2 * v * sum[node * 2 + 1] + v * v % MOD * rightLen) % MOD;
                sum[node * 2 + 1] = (sum[node * 2 + 1] + v * rightLen) % MOD;
                lazy[node * 2 + 1] += v;

                lazy[node] = 0;
            }

            self(self, node * 2, start, mid, l, r, val);
            self(self, node * 2 + 1, mid + 1, end, l, r, val);

            sum[node] = (sum[node * 2] + sum[node * 2 + 1]) % MOD;
            sq[node] = (sq[node * 2] + sq[node * 2 + 1]) % MOD;
        };

        long long ans = 0;

        for (int i = 0; i < n; i++) {
            int l = last[nums[i]] + 1;

            update(update, 1, 0, n - 1, l, i, 1);

            ans = (ans + sq[1]) % MOD;

            last[nums[i]] = i;
        }

        return ans;
    }
};