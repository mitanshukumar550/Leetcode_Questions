class Solution {
public:

    vector<int> topoSort(vector<vector<int>>& adj, vector<int>& indegree, int n) {

        queue<int> q;

        for(int i = 0; i < n; i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> ans;

        while(!q.empty()) {

            int node = q.front();
            q.pop();

            ans.push_back(node);

            for(auto it : adj[node]) {

                indegree[it]--;

                if(indegree[it] == 0) {
                    q.push(it);
                }
            }
        }

        if(ans.size() != n) {
            return {};
        }

        return ans;
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {

        // Step 1: Assign unique groups to ungrouped items

        for(int i = 0; i < n; i++) {
            if(group[i] == -1) {
                group[i] = m++;
            }
        }

        // Step 2: Create graphs

        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        // Step 3: Build both graphs

        for(int i = 0; i < n; i++) {

            for(auto prev : beforeItems[i]) {

                // Item dependency
                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

                // Group dependency
                if(group[prev] != group[i]) {

                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Step 4: Topological sort of groups

        vector<int> groupOrder = topoSort(groupGraph, groupIndegree, m);

        if(groupOrder.empty()) {
            return {};
        }

        // Step 5: Topological sort of items

        vector<int> itemOrder = topoSort(itemGraph, itemIndegree, n);

        if(itemOrder.empty()) {
            return {};
        }

        // Step 6: Store sorted items according to their groups

        vector<vector<int>> orderedGroups(m);

        for(auto item : itemOrder) {
            orderedGroups[group[item]].push_back(item);
        }

        // Step 7: Construct final answer

        vector<int> ans;

        for(auto grp : groupOrder) {

            for(auto item : orderedGroups[grp]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};