class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        int n = nums.size();

        sort(nums.begin(), nums.end());

        int first = lower_bound(nums.begin(), nums.end(), target) - nums.begin();
        int last = upper_bound(nums.begin(), nums.end(), target)  - nums.begin();

        vector<int> ans;
        for(int i=first; i<last; i++)
        {
            ans.push_back(i);
        }
        return ans;
    }
};
// TC = O(nlogn) + O(last-first+1)
// SC = O(last-first+1)