class Solution {
public:
    bool check(vector<int>& nums) {
        int count = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] > nums[(i + 1) % nums.size()]) {
                count++;
            }
            // We did %, so that after last index, we get the first index.(We
            // can compare last & 0th index)
        }
        return count <= 1; // If count = 0, array is already sorted.(NO DECREASE)
                           // If count = 1, there is exactly one decrease.
    }
};
// Because in a sorted-and-rotated array, there can be only one place where a
// bigger number is followed by a smaller number.
// EX : 3 4 5 1 2