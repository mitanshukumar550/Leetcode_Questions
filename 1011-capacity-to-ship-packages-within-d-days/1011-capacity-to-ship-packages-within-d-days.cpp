// Binary Search :

class Solution {
public:
    bool weight(vector<int>& weights, int capacity, int days)
    {
        int n = weights.size();

        int sum = 0;
        int calculatedDays = 1;
        for(int i=0; i<n; i++)
        {
            if(sum + weights[i] > capacity)
            {
                calculatedDays++;
                sum = weights[i];
            }
            else
                sum += weights[i];
        }
        return calculatedDays <= days;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        int n = weights.size();

        int low = *max_element(weights.begin(), weights.end());

        int sum = 0;
        for(int i=0; i<n; i++)
        {
            sum += weights[i];
        }
        int high = sum;

        int ans = -1;
        while(low <= high)
        {
            int mid = low + (high - low)/2;

            if(weight(weights, mid, days))    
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
// TC = O(log2 (sum-max+1) * N)
// SC = O(1)