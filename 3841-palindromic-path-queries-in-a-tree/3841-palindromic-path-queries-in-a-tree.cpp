class Solution {
public:
    vector<bool> palindromePath(int n, vector<vector<int>>& edges,
                                string s, vector<string>& queries) {

        vector<vector<int>> adj(n);

        for (auto& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        const int LOG = 17;

        vector<vector<int>> up(n, vector<int>(LOG, 0));
        vector<int> depth(n, 0);
        vector<int> tin(n), tout(n);

        int timer = 0;

        // Iterative DFS
        vector<int> parent(n, -1);
        vector<int> it(n, 0);
        stack<int> st;

        st.push(0);
        parent[0] = 0;

        while (!st.empty()) {
            int u = st.top();

            if (it[u] == 0) {
                tin[u] = ++timer;

                up[u][0] = parent[u];

                for (int j = 1; j < LOG; j++) {
                    up[u][j] = up[up[u][j - 1]][j - 1];
                }
            }

            if (it[u] < (int)adj[u].size()) {
                int v = adj[u][it[u]++];

                if (v == parent[u]) continue;

                parent[v] = u;
                depth[v] = depth[u] + 1;

                st.push(v);
            }
            else {
                tout[u] = timer;
                st.pop();
            }
        }

        // Fenwick Tree
        vector<int> bit(n + 2, 0);

        auto update = [&](int idx, int val) {
            while (idx <= n) {
                bit[idx] ^= val;
                idx += idx & -idx;
            }
        };

        auto getXor = [&](int idx) {
            int ans = 0;

            while (idx > 0) {
                ans ^= bit[idx];
                idx -= idx & -idx;
            }

            return ans;
        };

        // Each node contributes to its entire subtree.
        for (int i = 0; i < n; i++) {
            int mask = 1 << (s[i] - 'a');

            update(tin[i], mask);
            update(tout[i] + 1, mask);
        }

        auto isAncestor = [&](int u, int v) {
            return tin[u] <= tin[v] && tout[v] <= tout[u];
        };

        auto lca = [&](int u, int v) {
            if (isAncestor(u, v)) return u;
            if (isAncestor(v, u)) return v;

            for (int j = LOG - 1; j >= 0; j--) {
                if (!isAncestor(up[u][j], v)) {
                    u = up[u][j];
                }
            }

            return up[u][0];
        };

        vector<bool> ans;

        for (string& q : queries) {
            stringstream ss(q);

            string type;
            int u;

            ss >> type >> u;

            if (type == "update") {
                char c;
                ss >> c;

                int oldMask = 1 << (s[u] - 'a');
                int newMask = 1 << (c - 'a');

                int diff = oldMask ^ newMask;

                update(tin[u], diff);
                update(tout[u] + 1, diff);

                s[u] = c;
            }
            else {
                int v;
                ss >> v;

                int w = lca(u, v);

                int mask = getXor(tin[u]) ^ getXor(tin[v]);

                mask ^= (1 << (s[w] - 'a'));

                ans.push_back((mask & (mask - 1)) == 0);
            }
        }

        return ans;
    }
};