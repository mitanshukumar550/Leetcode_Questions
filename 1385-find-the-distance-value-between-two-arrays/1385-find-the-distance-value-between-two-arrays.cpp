// Sorting + Binary :

class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        int m = arr1.size();
        int n = arr2.size();

        sort(arr2.begin(), arr2.end());

        int cnt = 0;
        for(int i=0; i<m; i++)
        {
            int j = lower_bound(arr2.begin(), arr2.end(), arr1[i]) - arr2.begin();

            if(j==0) // All elmenents are greater than or equal to arr1[i]
                cnt += abs(arr1[i] - arr2[0]) > d;

            else if(j >= n) // All elmenents are smaller than or equal to arr1[i]
                cnt += abs(arr1[i] - arr2[n-1]) > d;

            else
                cnt += abs(arr1[i] - arr2[j]) > d && abs(arr1[i] - arr2[j-1]) > d;
        }
        return cnt;
    }
};
// TC = O(nlogn + mlogn)
// SC = O(1)