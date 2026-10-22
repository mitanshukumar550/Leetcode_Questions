class Solution {
public:
    int solve(vector<int>& nums)
    {
        int n = nums.size();
        vector<int> v = nums;

        for(int i : nums) // We concatinated the given array
        {
            v.push_back(i);
        }

        // Increasing Case :

        int cnt = 1;

        for(int i=1; i<v.size(); i++)
        {
            if(v[i] < v[i-1])
                cnt = 1;

            else
                cnt++; 

            if(cnt == n) // means, our arrays can be sorted, with the help of rotation. It is just the left rotation, NO reversal is required.
                return (i+1-n); // This much left rotations are required
        }

        // Decreasing Case :

        cnt = 1;

        for(int i=1; i<v.size(); i++)
        {
            if(v[i] > v[i-1])
                cnt = 1;

            else
                cnt++; 

            if(cnt == n) // means, our arrays can be sorted, with the help of rotation. It is just the left rotation, NO reversal is required.
                return (i+2-n); // This much left rotations are required. One extra operation is required, which is reversal.
        }
        return 1e9;
    }

    int minOperations(vector<int>& nums) {
        int n = nums.size();

        if(n==1) 
            return 0;

        int ans = solve(nums);

        reverse(nums.begin(), nums.end());

        ans = min(ans, solve(nums) + 1);

        return ans == 1e9 ? -1 : ans;
    }
};