// Better Solution :

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();

        if(n==0)
            return 0;

        sort(nums.begin(),nums.end());

        int longest = 1;
        int currentcnt = 0;
        int lastSmaller = INT_MIN;
        for(int i=0; i<n; i++)
        {
            if(nums[i] - 1 == lastSmaller)
            {
                currentcnt++;
                lastSmaller = nums[i];
            }
            else if(nums[i] != lastSmaller)
            {
                currentcnt = 1;
                lastSmaller = nums[i];
            }
            longest = max(longest,currentcnt);
        }
        return longest;
    }
};
// TC = O(nlogn) + O(n)
// SC = O(1)