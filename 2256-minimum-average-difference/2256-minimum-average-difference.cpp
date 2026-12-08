class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long minDiff = INT_MAX;
        long long diff = 0;

        long long leftAvg = 0;
        long long rightAvg = 0;

        int index = -1;

        long long totalSum = 0;
        for(int i=0; i<n; i++)
        {
            totalSum += nums[i];
        }
        
        long long leftSum = 0;
        long long rightSum = 0;

        for(int j=0; j<n; j++)
        {
            leftSum += nums[j];

            rightSum = totalSum - leftSum;

            leftAvg = leftSum/(j+1);

            if(j == n-1)
                rightAvg = 0;

            else
                rightAvg = rightSum/(n-j-1);

            diff = abs(leftAvg - rightAvg);

            if(diff < minDiff)
            {
                minDiff = diff;
                index = j;
            }      
        }
        return index;
    }
};