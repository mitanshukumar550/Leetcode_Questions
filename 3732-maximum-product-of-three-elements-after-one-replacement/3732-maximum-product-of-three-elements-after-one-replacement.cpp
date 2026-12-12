class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());

        vector<long long> c;
        c.push_back(nums[0]);
        c.push_back(nums[1]);
        c.push_back(nums[n - 2]);
        c.push_back(nums[n - 1]);

        // for n == 3 the candidates overlap in value but use distinct indices below
        vector<int> idx = {0, 1, n - 2, n - 1};
        sort(idx.begin(), idx.end());
        idx.erase(unique(idx.begin(), idx.end()), idx.end());

        long long mx = LLONG_MIN, mn = LLONG_MAX;
        for (int i = 0; i < (int)idx.size(); i++) {
            for (int j = i + 1; j < (int)idx.size(); j++) {
                long long p = 1LL * nums[idx[i]] * nums[idx[j]];
                mx = max(mx, p);
                mn = min(mn, p);
            }
        }

        const long long M = 100000;
        return max(M * mx, -M * mn);
    }
};