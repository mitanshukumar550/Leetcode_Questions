class Solution {
public:
    int largestInteger(vector<int>& nums, int k) {

        int n = nums.size();

        vector<int> count(51, 0);

        // Check every subarray of size k
        for (int i = 0; i <= n - k; i++) {

            set<int> st;

            for (int j = i; j < i + k; j++) {
                st.insert(nums[j]);
            }

            // Each element in this window
            // is present in exactly one window so far
            for (int x : st) {
                count[x]++;
            }
        }

        // Find largest element appearing in exactly one window
        int ans = -1;

        for (int x = 0; x <= 50; x++) {
            if (count[x] == 1) {
                ans = x;
            }
        }

        return ans;
    }
};