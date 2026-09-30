// Writing Binary Search from Scratch :

class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();

        int first = -1;
        int last = -1;

        // 1st occurence :
        int low = 0;
        int high = n - 1;
        while (low <= high)
        {
            int mid = low + (high - low) / 2;

            if(nums[mid] == target)
            {
                first = mid;
                high = mid - 1; // Binary Search finds an occurrence, not necessarily the first occurrence
            }

            else if(nums[mid] < target)
             low = mid + 1;

            else
                high = mid - 1;
        }

        // Last Occurence :
        low = 0;
        high = n-1;
        while (low <= high)
        {
            int mid = low + (high - low) / 2;

            if(nums[mid] == target)
            {
                last = mid;
                low = mid + 1;
            }

            else if(nums[mid] < target)
                low = mid + 1;

            else
                high = mid - 1;
        }

        return {first, last};
    }
};
// TC = 2 * O(log2 N)
// SC = O(1)