class Solution {
public:
    struct State {
        long long score;
        vector<int> ids;
        
        State(long long s = 0, vector<int> v = {})
            : score(s), ids(v) {}
    };

    vector<vector<State>> dp;
    vector<vector<int>> a;
    vector<int> nxt;

    // Returns true if x is lexicographically smaller than y
    bool lexSmaller(const vector<int>& x, const vector<int>& y) {
        return x < y;   // vector already has lexicographical comparison
    }

    State better(const State& x, const State& y) {
        if (x.score != y.score)
            return (x.score > y.score ? x : y);

        // Same score -> lexicographically smaller indices
        if (lexSmaller(x.ids, y.ids))
            return x;
        
        return y;
    }

    State solve(int i, int k) {
        if (i == a.size() || k == 0)
            return State(0, {});

        if (dp[i][k].score != -1)
            return dp[i][k];

        // Option 1: skip current interval
        State skip = solve(i + 1, k);

        // Option 2: take current interval
        State take = solve(nxt[i], k - 1);

        take.score += a[i][2];
        take.ids.push_back(a[i][3]);  // original index

        // The ids need to be sorted because lexicographical
        // comparison is based on indices, not interval order.
        sort(take.ids.begin(), take.ids.end());

        return dp[i][k] = better(take, skip);
    }

    vector<int> maximumWeight(vector<vector<int>>& intervals) {
        int n = intervals.size();

        // Add original index
        a.resize(n);

        for (int i = 0; i < n; i++) {
            a[i] = intervals[i];
            a[i].push_back(i);
        }

        // Sort by left endpoint
        sort(a.begin(), a.end(), [](const vector<int>& x,
                                    const vector<int>& y) {
            if (x[0] != y[0])
                return x[0] < y[0];

            return x[1] < y[1];
        });

        // Find next non-overlapping interval for every interval
        vector<int> starts(n);

        for (int i = 0; i < n; i++)
            starts[i] = a[i][0];

        nxt.resize(n);

        for (int i = 0; i < n; i++) {
            // Need left > current right
            nxt[i] = upper_bound(
                starts.begin(),
                starts.end(),
                a[i][1]
            ) - starts.begin();
        }

        // dp[i][k]
        dp.assign(n, vector<State>(5, State(-1, {})));

        return solve(0, 4).ids;
    }
};