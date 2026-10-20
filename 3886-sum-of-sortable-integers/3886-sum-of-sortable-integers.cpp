class Solution {
public:
    int sortableIntegers(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;

        for (int k = 1; k <= n; k++) {
            if (n % k != 0)
                continue;

            bool valid = true;
            int prevMax = -1;

            for (int start = 0; start < n; start += k) {
                int end = start + k - 1;
                int descents = 0;

                for (int j = start; j < end; j++) {
                    if (nums[j] > nums[j + 1])
                        descents++;
                }

                if (descents > 1 ||
                    (descents == 1 && nums[end] > nums[start])) {
                    valid = false;
                    break;
                }

                int mn = nums[start];
                int mx = nums[start];

                for (int j = start + 1; j <= end; j++) {
                    mn = min(mn, nums[j]);
                    mx = max(mx, nums[j]);
                }

                if (start > 0 && prevMax > mn) {
                    valid = false;
                    break;
                }

                prevMax = mx;
            }

            if (valid)
                ans += k;
        }

        return ans;
    }
};