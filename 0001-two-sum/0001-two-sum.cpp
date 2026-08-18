// Better Solution (Using Hashing) : But Better than Optimal Solution

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();

        map <int,int> mpp;
        for(int i = 0;i<n;i++)
        {
            int num = nums[i];
            int more = target - num;

            if(mpp.find(more) != mpp.end())
            {
                return {mpp[more], i};
            }
            mpp[num] = i;
        }
        return {};
    }
};
// In case of Map,

// TC = O(NlogN) 
// SC = O(N)

// In case of unordered Map,

// TC = O(N)  (Best/Average)
//    = O(N^2) (Worst)
// SC = O(N)