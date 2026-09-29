// Brute Solution :

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n = nums.size();

        int left = 0;
        int right = n-1;

        while(left <= right)
        {
            int mid = left + (right-left)/2;

            if(nums[mid] == target)
                return mid;

            else if(nums[mid] < target)
                left = mid+1;

            else
                right = mid-1;        
        }

        for(int i=0; i<n-1; i++)
        {
            if(nums[i] < target && nums[i+1] > target)
                return i+1;     
        }
        if(nums[0] > target)
            return 0;

        // if(nums[n-1] < target)
        return n; 
    }
};
// TC = O(log n) + O(n) = O(n)
// SC = O(1)