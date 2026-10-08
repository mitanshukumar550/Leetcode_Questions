// Binary Search :

class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n = nums.size();

        if(n==1) return 0; // If only 1 element is present in array

        // Edge Cases :
        if(nums[0] > nums[1]) return 0; 
        if(nums[n-1] > nums[n-2])  return n-1;

        int low = 1;
        int high = n-2;

        while(low <= high)
        {
            int mid = low + (high-low)/2;

            if((nums[mid] > nums[mid-1]) && (nums[mid] > nums[mid+1]))
                return mid;

            else if(nums[mid] > nums[mid-1] ) // Increasing Graph (Peak is on right)
                low = mid+1;

            else     // Decreasing Graph (Peak is on left) & 
                     // for holding one case for multiple peaks, when mid is present on reverse peak
                high = mid-1;


        }
        return -1;
    }
};
// TC = log2 N
// SC = O(1)