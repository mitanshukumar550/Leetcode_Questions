// Binary Search :

class Solution {
public:
    int mySqrt(int x) {
        
        int low = 0;
        int high = x;

        int ans = INT_MAX;
        while(low <= high)
        {
            long long mid = low + (high-low)/2;

            if(mid * mid <= x)
            {
                ans = mid;
                low = mid+1;
            }

            else
                high = mid-1;
        }
        return high; // You can return ans or high, depending on your choice, because both are 
    }                // storing our answer
};
// TC = O(log2 N)
// SC = O(1)