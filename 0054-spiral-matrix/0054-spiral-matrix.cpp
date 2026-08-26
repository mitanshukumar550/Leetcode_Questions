// Optimal Solution :

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int n = matrix.size(); // No. of rows
        int m = matrix[0].size(); // No. of columns

        int top = 0;
        int bottom = n-1;
        int left = 0;
        int right = m-1;

        vector<int> ans;

        while(top<=bottom && left<=right)
        {
            // Traverse from left to right
            for(int j = left;j<=right;j++)
            {
                ans.push_back(matrix[top][j]);
            }
            top++;

            // Traverse from top to bottom
            for(int i = top;i<=bottom;i++)
            {
                ans.push_back(matrix[i][right]);
            }
            right--;

            // Check if a row still remains
            if(top<=bottom)
            {
                // Traverse from right to left
                for(int j = right;j>=left;j--)
                {
                    ans.push_back(matrix[bottom][j]);
                }
                bottom--;
            }

            // Check if a column still remains
            if(left<=right)
            {
                // Traverse from bottom to top
                for(int i = bottom;i>=top;i--)
                {
                    ans.push_back(matrix[i][left]);
                }
            left++;
            }
        } 
        return ans;
    }
};
// TC = O(n^2)
// SC = O(n^2)