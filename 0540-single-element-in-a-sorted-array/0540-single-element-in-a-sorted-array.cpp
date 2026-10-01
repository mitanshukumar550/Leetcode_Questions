class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n = nums.size();

        if(n==1) return nums[0]; // If a single element is present in the array, return that element

        // Edge cases :
        if(nums[0] != nums[1])  return nums[0];
        if(nums[n-1] != nums[n-2])  return nums[n-1];

        // I have not taken the first and last element, so as to get rid of conditional cases.
        int low = 1;
        int high = n-2;

        while(low <= high)
        {
            int mid = low + (high - low)/2;

            if(nums[mid] != nums[mid-1] && nums[mid] != nums[mid+1])  
                return nums[mid];

            if( ((mid % 2 == 1) && nums[mid] == nums[mid-1]) ||
                ((mid % 2 == 0) && nums[mid] == nums[mid+1]) )
            // I am standing on left half, so I will eliminate the left half because the single element will present on the right half
            {
                low = mid+1;
            }

            else  // I am standing on right half, so I will eliminate the right half because the single element will present on the left half
            {
                high = mid-1;
            }
        }
        return -1;
    }
};
// TC = O(log2 N)
// SC = O(1)