class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        
        int n = items.size();

        vector<int> cnt(n + 1, 0);

        int minPrice = INT_MAX;

        // Count frequency of each factor
        for(auto &it : items) {
            cnt[it[0]]++;
            minPrice = min(minPrice, it[1]);
        }

        // Calculate gain and group by price
        vector<long long> gain(n + 1, 0);

        for(int f = 1; f <= n; f++) {
            for(int j = f; j <= n; j += f) {
                gain[f] += cnt[j];
            }
        }

        map<int, long long> mp;

        for(auto &it : items) {

            int factor = it[0];
            int price = it[1];

            // Ignore items that cannot give a profitable
            // boosted purchase
            if(price >= 2LL * minPrice)
                continue;

            long long freeItems = gain[factor] - 1;

            mp[price] += freeItems;
        }

        long long ans = 0;

        // Purchase boosted copies in increasing price order
        for(auto &it : mp) {

            int price = it.first;
            long long available = it.second;

            long long buy = min(available, (long long)budget / price);

            ans += buy * 2;

            budget -= buy * price;
        }

        // Purchase remaining cheapest ordinary copies
        ans += budget / minPrice;

        return (int)ans;
    }
};