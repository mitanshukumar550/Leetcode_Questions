// Optimal Approach :

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        int j = -1;
        for (int i = 0; i < n; i++) {
            if (nums[i] == 0) {
                j = i; // j is the position(index) at which first 0 is found
                break;
            }
        }

        if (j == -1) // No zero present
            return;

        for (int i = j + 1; i < n; i++) {
            if (nums[i] != 0) {
                swap(nums[i], nums[j]);
                j++;
            }
        }
    }
};
// TC = O(x) + O(n-x) = O(n)  ,   where x is the position at which first 0 is
// found SC = O(1)