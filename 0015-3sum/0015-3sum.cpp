// Optimal Solution :

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();

        sort(nums.begin(),nums.end());

        vector<vector<int>> ans;

        for(int i=0; i<n; i++)
        {
            // Skip duplicate i values
            if(i>0 && nums[i] == nums[i-1])  // You can use i!=0 in place of i>0
                continue; 

            int j = i+1;
            int k = n-1;

            while(j<k)
            {
                int sum = nums[i] + nums[j] + nums[k];

                if(sum < 0)  j++;

                else if(sum > 0) k--;

                else // (sum == 0)
                {
                    ans.push_back({nums[i],nums[j],nums[k]});

                    j++;
                    // Skip duplicate j values
                    while(j<k && nums[j] == nums[j-1]) j++;

                    k--;
                    // Skip duplicate k values
                    while(j<k && nums[k] == nums[k+1]) k--;
                }
            }
        }
        return ans;
    }
};
// TC = O(nlogn) + O(n*n)
// SC = O(no. of unique triplets)