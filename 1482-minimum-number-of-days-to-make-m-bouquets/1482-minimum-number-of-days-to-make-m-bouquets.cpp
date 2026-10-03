class Solution {
public:
    bool possible(vector<int>& bloomDay, int day, int m, int k)
    {
        int n = bloomDay.size();

        int cnt = 0;
        int noOfBouquets =  0;

        for(int i=0; i<n; i++)
        {
            if(bloomDay[i] <= day)
                cnt++;
            else
            {
                noOfBouquets += (cnt/k);
                cnt = 0;
            }    
        }
        noOfBouquets += (cnt/k);

        if(noOfBouquets >= m) return true;
        else return false;
    }

    int minDays(vector<int>& bloomDay, int m, int k) {
        int n = bloomDay.size();

        if((m * 1LL *k) > n)  return -1; // Insufficient flowers to make bouquets
                                         // Multiplying it with LL to avoid overflow   

        int low = *min_element(bloomDay.begin(), bloomDay.end());
        int high = *max_element(bloomDay.begin(), bloomDay.end());

        int ans = -1;
        while(low <= high)
        {
            int mid = low + (high-low)/2;

            if(possible(bloomDay, mid, m, k)) 
            {
                ans = mid;
                high = mid-1; // If answer Found, Eliminate right to find the minimum answer
            }
            else
                low = mid+1;  // If answer NOT Found, Eliminate left to find the answer
        }
        return ans;
    }
};
// TC = O(N) * O(log₂ (maxi-mini+1))
// SC = O(1)