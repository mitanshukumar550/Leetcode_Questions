class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {

        int n = items.size();

        vector<int> weight(n);

        // Step 1: Calculate free items
        for(int i = 0; i < n; i++)
        {
            int cnt = 0;

            for(int j = 0; j < n; j++)
            {
                if(i != j && items[j][0] % items[i][0] == 0)
                {
                    cnt++;
                }
            }

            weight[i] = cnt + 1;
        }

        // Step 2: Sort according to decreasing price
        vector<tuple<int,int,int>> v;

        for(int i = 0; i < n; i++)
        {
            v.push_back({
                items[i][1],
                weight[i],
                i
            });
        }

        sort(v.rbegin(), v.rend());

        const int NEG = -1e9;

        // dp[c] = maximum weight with exact cost c
        vector<int> dp(budget + 1, NEG);

        dp[0] = 0;

        int ans = 0;

        int i = 0;

        // Step 3: Process equal-price groups
        while(i < n)
        {
            int p = get<0>(v[i]);

            if(p > budget)
            {
                i++;
                continue;
            }

            vector<int> cur(budget + 1, NEG);

            int j = i;

            while(j < n && get<0>(v[j]) == p)
            {
                int w = get<1>(v[j]);

                // Select at least one item of price p
                for(int c = budget; c >= p; c--)
                {
                    if(dp[c-p] != NEG)
                    {
                        cur[c] = max(cur[c], dp[c-p] + w);
                    }

                    if(cur[c-p] != NEG)
                    {
                        cur[c] = max(cur[c], cur[c-p] + w);
                    }
                }

                j++;
            }

            // Step 4: Calculate answer
            for(int c = p; c <= budget; c++)
            {
                if(cur[c] != NEG)
                {
                    int extra = (budget - c) / p;

                    ans = max(ans, cur[c] + extra);
                }
            }

            // Step 5: Update normal 0/1 knapsack
            for(int k = i; k < j; k++)
            {
                int price = get<0>(v[k]);
                int w = get<1>(v[k]);

                for(int c = budget; c >= price; c--)
                {
                    if(dp[c-price] != NEG)
                    {
                        dp[c] = max(dp[c], dp[c-price] + w);
                    }
                }
            }

            i = j;
        }

        return ans;
    }
};