// Optimal Solution :

class Solution{
public:
    int subarraySum(vector<int> &nums, int k){
        int n = nums.size();

        unordered_map<int,int> mpp;

        mpp[0] = 1;
        int preSum = 0;
        int cnt = 0;

        for(int i=0; i<n; i++)
        {
            preSum += nums[i];
            int remove = preSum - k;
            cnt += mpp[remove]; // will return 0 if remove doesn't exist, and it will also insert remove into the map with value 0.
            mpp[preSum] += 1;
        }
        return cnt;
    }
};
// In case of Unordered Map,

// TC = O(N)  --> [Best Case / Average Case]
//    = O(N^2) --> [Worst Case]

// SC = O(N)

// In case of Map,

// TC = O(NlogN)
// SC = O(N)