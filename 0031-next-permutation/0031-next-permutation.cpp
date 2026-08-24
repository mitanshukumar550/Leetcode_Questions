// Optimal Solution : If interviwer says, implement the inbuilt STL Function

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();

        int index = -1;
        for(int i = n-2;i>=0;i--)
        {
            if(nums[i] < nums[i+1])
            {
                index = i;
                break;
            }
        }

        if(index == -1)
        {
            reverse(nums.begin(),nums.end());
            return;
        }

        for(int i = n-1;i>index;i--)
        {
            if(nums[i] > nums[index])
            {
                swap(nums[i],nums[index]);
                break;
            }
        }    

        reverse(nums.begin()+index+1,nums.end());
    }
};
// TC = O(3N)
// SC = O(1)  I am not using any extra space

// But, SC = O(N) If you consider, I am modifying the given Array