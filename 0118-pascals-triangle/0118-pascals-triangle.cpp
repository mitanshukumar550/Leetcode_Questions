// Brute Solution :

class Solution {
public:
    int ncr(int n, int r)
    {
        long long res = 1;
        for(int i=0;i<r;i++)
        {
            res = res*(n-i);
            res = res/(i+1);
        }
        return res;
    }

    vector<vector<int>> generate(int numRows) {
        int n = numRows;

        vector<vector<int>> ans; // To Store the Pascal Triangle
        for(int row=1; row<=n;row++)
        {
            vector<int> ansRow;
            for(int col=1; col<=row; col++)
            {
                ansRow.push_back(ncr(row-1,col-1));
            }
            ans.push_back(ansRow);
        }
        return ans;
    }
};
// TC = O(N*N*r) = O(N^3)

// We will not talk about SC, because we are using it to return, not to compute the solution.