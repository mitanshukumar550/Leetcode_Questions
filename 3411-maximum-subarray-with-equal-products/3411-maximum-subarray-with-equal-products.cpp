class Solution {
public:
    int maxLength(vector<int>& nums) {
        int n = nums.size();
        int len = 0;

        for(int i=0; i<n; i++)
        {
            long long prod = 1, GCD = 0, LCM = 1;   // reset for every start index i

            for(int j=i; j<n; j++)                  // start at i, not i+2
            {
                prod *= nums[j];
                GCD = gcd(GCD, (long long)nums[j]); // update running gcd
                LCM = lcm(LCM, (long long)nums[j]); // update running lcm

                if(prod == GCD * LCM)               // the actual condition
                    len = max(len, j-i+1);

                if(prod > 25200) break;             // can never match again, avoids overflow
            }
        }
        return len;
    }
};