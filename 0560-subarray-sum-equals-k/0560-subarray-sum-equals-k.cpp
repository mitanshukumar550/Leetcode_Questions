// Brute Solution : 

class Solution{
public:
    int subarraySum(vector<int> &nums, int k){
        int n = nums.size();

        int count = 0;
        for(int i=0; i<n; i++)
        {
            for(int j=i; j<n; j++)
            {
                int sum = 0;
                for(int k=i;k<=j;k++)
                {
                    sum += nums[k];
                }

                if(sum == k)
                    count++;
            }
        }
        return count;
    }
};
// TC = O(n^3)
// SC = O(1)