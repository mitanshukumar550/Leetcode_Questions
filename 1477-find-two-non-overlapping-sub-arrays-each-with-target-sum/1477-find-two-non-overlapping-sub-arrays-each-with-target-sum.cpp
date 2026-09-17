class Solution {
public:
    int minSumOfLengths(vector<int>& arr, int target) {
        int n = arr.size();

        const int INF = 1e9;

        // best[i] = minimum length of a valid subarray
        // ending at or before index i
        vector<int> best(n, INF);

        int left = 0;
        long long sum = 0;
        int ans = INF;

        for (int right = 0; right < n; right++) {

            sum += arr[right];

            // Since all elements are positive,
            // we can shrink the window safely.
            while (sum > target) {
                sum -= arr[left];
                left++;
            }

            // Copy the previous best answer
            if (right > 0)
                best[right] = best[right - 1];

            // We found a subarray [left ... right]
            if (sum == target) {

                int len = right - left + 1;

                // Check if there is a non-overlapping
                // subarray completely before 'left'
                if (left > 0 && best[left - 1] != INF) {
                    ans = min(ans, len + best[left - 1]);
                }

                // This current subarray can be the best
                // subarray for future positions.
                best[right] = min(best[right], len);
            }
        }

        return ans == INF ? -1 : ans;
    }
};