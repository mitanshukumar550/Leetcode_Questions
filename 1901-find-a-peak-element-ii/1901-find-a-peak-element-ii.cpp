class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int n = mat.size(); // rows
        int m = mat[0].size(); // columns

        if(n==1 && m==1) return {0,0};

        for(int i=0; i<n; i++)
        {
            for(int j=0; j<m; j++)
            {
                if((i == 0 || mat[i][j] > mat[i-1][j]) && // top check
                   (i == n-1 || mat[i][j] > mat[i+1][j]) && // bottom check
                   (j == 0 || mat[i][j] > mat[i][j-1]) && // right check
                   (j == m-1 || mat[i][j] > mat[i][j+1])) // left check
                    {
                        return {i,j};
                    }
            }
        }
        return {-1,-1};
    }
};
// TC = O(n*m*4)
// SC = O(1)