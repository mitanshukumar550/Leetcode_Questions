// Better Solution :

class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();

        set<vector<int>> st;
        
        for(int i=0; i<n; i++)
        {
            for(int j=i+1; j<n; j++)
            {
                set<long long> hashset;
                for(int k=j+1; k<n; k++)
                {
                    long long forth = (long long)target - nums[i] - nums[j] - nums[k];
                    if(hashset.find(forth) != hashset.end())
                    {
                        vector<int> temp = {nums[i],nums[j],nums[k],(int)forth};
                        sort(temp.begin(),temp.end());
                        st.insert(temp);
                    }  
                    hashset.insert(nums[k]);
                }
            }
        }

        // vector<vector<int>> ans;
        // for(auto it:st)
        // {
        //     ans.push_back(it);
        // }

        vector<vector<int>> ans(st.begin(),st.end());

        return ans;
    }
};
// TC = O(n^3 * log(size of Hashset))
// SC = O(n) + 2*O(No. of unique quads) --> hashset,ans,st