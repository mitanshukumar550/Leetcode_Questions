// Linear Approach(Brute):

class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int n = arr.size();

        for(int i=0; i<n; i++)
        {
            if(arr[i] <= k) 
                k++;
            else // (arr[i] > k)
                break;
        }
        return k;
    }
};
// TC = O(N)
// SC = O(1)