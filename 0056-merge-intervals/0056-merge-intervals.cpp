class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int n = intervals.size();

        sort(intervals.begin(),intervals.end());

        vector<vector<int>> ans;
        for(int i=0; i<n; i++)
        {
            // No overlap with previous interval
            if(ans.empty() || ans.back()[1] < intervals[i][0])
                ans.push_back(intervals[i]);
            // Overlap with previous interval      
            else
                ans.back()[1] = max(ans.back()[1],intervals[i][1]); 
        }
        return ans;
    }
};
// TC = O(NlogN) + O(N)
// SC = O(N)