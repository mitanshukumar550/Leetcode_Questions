class Solution {
public:
    long long totalhrs(vector<int>& piles, int hourly)
    {
        int n = piles.size();

        long long hours = 0;
        for(int i=0; i<n; i++)
        {
            hours += ceil((double)piles[i]/hourly);
        }
        return hours;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();

        if(n > h)  return -1; // If (n>8), then koko cannot eat bananas in the given hour limit.

        int low = 1;
        int high = *max_element(piles.begin(), piles.end());

        int k = -1;
        while(low <= high)
        {
            int mid = low + (high - low)/2;

            if(totalhrs(piles, mid) <= h)
            {
                k = mid;
                high = mid-1;
            }
            else
                low = mid+1;
        }
        return low; // return k;
    }
};
// TC = O(log2 N)
// SC = O(1)