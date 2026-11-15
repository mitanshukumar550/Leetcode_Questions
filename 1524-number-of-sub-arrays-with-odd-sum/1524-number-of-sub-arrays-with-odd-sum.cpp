class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        int n = arr.size();

        long long even = 1;
        long long odd = 0;

        long long cnt = 0;
        long long sum = 0;
        for(int i=0; i<n; i++)
        {
            sum += arr[i];

            if(sum % 2 != 0) // sum is odd
            {
                cnt += even;
                odd++;
            }
            else // sum is even
            {
                cnt += odd;
                even++;
            }
        }
        return (cnt % 1000000007);
    }
};