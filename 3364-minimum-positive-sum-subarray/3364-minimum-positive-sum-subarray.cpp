// Brute Force :

class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int n = nums.size();

        int mini = INT_MAX;
        for(int i=0; i<n; i++)
        {
            int sum = 0;
            int size = 0;
            for(int j=i; j<n; j++)
            {
                sum += nums[j];
                size++;
                
                if(sum > 0 && (size >= l && size <= r))
                    mini = min(mini, sum);
            }
        }
        if(mini == INT_MAX)
            return -1;

        return mini;
    }
};