// Without Sorting :

class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        int n = nums.size();

        int smaller = 0;
        int equals = 0;
        for(int i=0; i<n; i++)
        {
            if(nums[i] < target)
                smaller++;

            else if(nums[i] == target)
                equals++;    
        }

        vector<int> ans;
        for(int i=smaller; i < smaller + equals; i++)
        {
            ans.push_back(i);
        }
        return ans;
    }
};
// TC = O(n+k)
// SC = O(k)