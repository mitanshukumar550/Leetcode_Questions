// Optimal Solution :

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        vector<pair<int, int>> arr;

        for (int i = 0; i < nums.size(); i++) { // to preserve the indexes before sorting
            arr.push_back({nums[i], i});
        }

        sort(arr.begin(), arr.end()); // -> O(NlogN)

        int left = 0;  
        int right = arr.size() - 1;

        while (left < right) {
            int sum = arr[left].first + arr[right].first;

            if (sum == target) {
                return {arr[left].second, arr[right].second};
            } else if (sum > target) {
                right--;
            } else {
                left++;
            }
        }

        return {};
    }
};
// TC = O(N) + O(NlogN)
// SC = O(N)