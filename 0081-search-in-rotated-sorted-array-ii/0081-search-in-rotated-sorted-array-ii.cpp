class Solution {
public:
    bool search(vector<int> &nums, int k) {
        int n = nums.size();

        int low = 0;
        int high = n-1;

        while(low <= high)
        {
            int mid = low + (high - low)/2;

            if(nums[mid] == k)
                return true;

            if(nums[low] == nums[mid] && nums[mid] == nums[high]) // This condition is for duplicates
            {
                low = low+1;
                high = high-1;
                continue; // We have written continue because, may be after moving low and high,
                          // there is a chance that the low, mid and high become equal again
            }    

            // If the left part sorted
            if(nums[low] <= nums[mid])
            {
                if(nums[low] <= k && k <= nums[mid])
                    high = mid-1; // Eliminate right part

                else
                    low = mid+1; // Eliminate left part    
            }   

            // If the right part sorted
            else 
            {
                if(nums[mid] <= k && k <= nums[high])
                    low = mid+1; // Eliminate left part

                else
                    high = mid-1; // Eliminate right part    
            }
        }
        return false;
    }
};
// TC = O(log2 N)
// SC = O(1)