class Solution {
public:
    vector<int> findSubtreeSizes(vector<int>& parent, string s) {
        
        int n = parent.size();

        vector<vector<int>> adj(n);

        // Build original tree
        for (int i = 1; i < n; i++) {
            adj[parent[i]].push_back(i);
        }

        vector<int> newParent(n, -1);

        int last[26];
        fill(last, last + 26, -1);

        vector<vector<int>> newAdj(n);

        // DFS: {node, entering/exiting, previous ancestor}
        stack<array<int, 3>> st;

        st.push({0, 1, -1});

        while (!st.empty()) {

            auto [u, state, prev] = st.top();
            st.pop();

            int c = s[u] - 'a';

            if (state == 1) {

                // Find closest ancestor with same character
                int p = last[c];

                // Update parent
                if (u == 0) {
                    newParent[u] = -1;
                }
                else if (p != -1) {
                    newParent[u] = p;
                }
                else {
                    newParent[u] = parent[u];
                }

                // Add edge to modified tree
                if (u != 0) {
                    newAdj[newParent[u]].push_back(u);
                }

                // Save previous ancestor
                int old = last[c];

                // Current node becomes closest ancestor
                last[c] = u;

                // Exit event
                st.push({u, 0, old});

                // Visit original children
                for (int v : adj[u]) {
                    st.push({v, 1, -1});
                }

            }
            else {

                // Restore previous ancestor
                last[c] = prev;
            }
        }

        // Calculate subtree sizes in modified tree
        vector<int> ans(n, 1);

        vector<int> order;
        stack<int> dfs;

        dfs.push(0);

        while (!dfs.empty()) {

            int u = dfs.top();
            dfs.pop();

            order.push_back(u);

            for (int v : newAdj[u]) {
                dfs.push(v);
            }
        }

        // Process children before parents
        reverse(order.begin(), order.end());

        for (int u : order) {

            for (int v : newAdj[u]) {
                ans[u] += ans[v];
            }
        }

        return ans;
    }
};