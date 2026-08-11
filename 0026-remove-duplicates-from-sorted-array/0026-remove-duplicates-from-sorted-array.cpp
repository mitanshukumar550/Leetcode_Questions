class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        set<int> st;
        for (int i = 0; i < nums.size(); i++) {
            st.insert(nums[i]); // For 1 element, takes TC = O(logN)
        }
        int index = 0;
        for (auto it : st) {
            nums[index] = it;
            index++;
        }
        return index;
    }
};
// TC = O(NlogN + N)
// SC = O(N)