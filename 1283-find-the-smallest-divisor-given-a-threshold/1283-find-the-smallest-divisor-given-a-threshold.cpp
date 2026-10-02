// Binary Search :

class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int n = nums.size();

        if(n > threshold) // If minimum sum > threshold limit, then you cannot reduce the sum. 
            return -1;    // So, NO Divisor exists.

        int low = 1;
        int high = *max_element(nums.begin(), nums.end());

        int ans = INT_MIN;
        while(low <= high)
        {
            int mid = low + (high - low)/2;

            int sum = 0;
            for(int i=0; i<n; i++)
            {
                sum += ceil( (double)nums[i] / mid);
            }

            if(sum <= threshold)
            {
                ans = mid;
                high = mid-1;
            }
            else 
                low = mid+1;
        }
        return ans;
    }
};
// TC = O(log2 (Max) * N)
// SC = O(1)