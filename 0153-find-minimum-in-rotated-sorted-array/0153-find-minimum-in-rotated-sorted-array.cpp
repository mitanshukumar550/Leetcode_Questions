// Binary Search :

class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();

        int low = 0;
        int high = n-1;

        int ans = INT_MAX;
        while(low <= high)
        {
            int mid = low + (high-low)/2;

            // If the Search space is already sorted, then always arr[low] will be smaller in
            // that search space
            if(nums[low] <= nums[high])
            {
                ans = min(ans, nums[low]);
                break;
            }

            // Left half is sorted 
            if(nums[low] <= nums[mid])
            {
                ans = min(ans,nums[low]);
                low = mid+1; // Eliminate left half
            }
            // Right half is sorted 
            else
            {
                ans = min(ans,nums[mid]);
                high = mid-1; // Eliminate right half
            }
        }
        return ans;
    }
};
// TC = O(log2 N)
// SC = O(1)