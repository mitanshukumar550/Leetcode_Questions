class Solution {
public:
    bool check(vector<int>& nums) {
        int n = nums.size();

        for (int k = 0; k < n; k++) {
            bool sorted = true;

            for (int i = 0; i < n - 1; i++) {
                int current = nums[(i + k) % n];
                int next = nums[(i + k + 1) % n];

                if (current > next) {
                    sorted = false;
                    break;
                }
            }

            if (sorted)
                return true;
        }

        return false;
    }
};
// TC = O(n^2)
// SC = O(1)