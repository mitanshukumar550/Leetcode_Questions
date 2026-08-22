// Optimal Solution : Moore's Voting Algorithm

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();

        int el;
        int cnt = 0;
        for(int i = 0;i<n;i++)
        {
            if(cnt == 0)
            {
                cnt = 1;
                el = nums[i];
            }
            else if(el == nums[i])
                cnt++;

            else
                cnt--;    
        }

        int cnt1=0;
        for(int i = 0;i<n;i++)
        {
            if(el == nums[i])
                cnt1++;
        }
        if(cnt1 > n/2)
            return el;

        return -1;
    }
};
// TC = O(N) + O(N) // This 2nd O(N) will not be done if the problem states, there always exists
                    // a majority Element.
// SC = O(1)                    