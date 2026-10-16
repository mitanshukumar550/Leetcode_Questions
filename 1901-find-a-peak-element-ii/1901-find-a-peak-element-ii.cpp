// Optimised Brute Force :

class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int n = mat.size(); // rows
        int m = mat[0].size(); // columns

        if(n==1 && m==1) return {0,0};

        int maxi = INT_MIN;
        vector<int> ans = {-1, -1};
        for(int i=0; i<n; i++)
        {
            for(int j=0; j<m; j++)
            {
                if(mat[i][j] > maxi) // Finding the largest element
                {
                    maxi = mat[i][j];
                    ans = {i,j};
                }
            }
        }
        return ans;
    }
};
// TC = O(n*m)
// SC = O(1)