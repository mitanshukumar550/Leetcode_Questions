// Binary Search :

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();

        int low = 0;
        int high = n-1;

        while(low <= high)
        {
            int mid = low + (high-low)/2;

            if(nums[mid] == target)
                return mid;

            // If left half is sorted
            if(nums[low] <= nums[mid])
            {
                if(nums[low] <= target && target <= nums[mid])
                    high = mid-1; // Eliminate the right half
                else
                    low = mid+1; // Eliminate the left half 
            }

            // If right half is sorted
            else
            {
                if(nums[mid] <= target && target <= nums[high])
                    low = mid+1; // Eliminate the left half
                else
                    high = mid-1; // Eliminate the right half    
            }  
        }
        return -1;
    }
};
// TC = O(log2 N)
// SC = O(1)