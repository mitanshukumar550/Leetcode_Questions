// Using lower and upper bounds :

class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();

        int lb = lower_bound(nums.begin(), nums.end(), target) - nums.begin(); // 1st occurence
        int ub = upper_bound(nums.begin(), nums.end(), target) - nums.begin() - 1; // last occurence

        if(lb == n || nums[lb] != target)
            return {-1,-1};

        return {lb, ub};    
    }
};
// TC = 2 * O(log2 N)
// SC = O(1)