class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k % n; // Multiples of k rotations will always bring you back to the
                   // original Array.

        reverse(nums.begin(), nums.end());       // O(n)
        reverse(nums.begin(), nums.begin() + k); // O(k)
        reverse(nums.begin() + k, nums.end());   // O(n-k)
    }
};

// TC : O(2n)
// SC : O(1)

// TC is slightly increased from the BRUTE-force approach, BUT SC=0.