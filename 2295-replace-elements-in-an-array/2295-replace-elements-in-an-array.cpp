class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int, int> mpp;

        int n = nums.size();
        int m = operations.size();

        // Store element and its index
        for(int i = 0; i < n; i++)
        {
            mpp[nums[i]] = i;
        }

        // Perform replacement operations
        for(int i = 0; i < m; i++)
        {
            int x = operations[i][0];
            int y = operations[i][1];

            int idx = mpp[x];

            nums[idx] = y;

            mpp.erase(x);
            mpp[y] = idx;
        }

        return nums;
    }
};