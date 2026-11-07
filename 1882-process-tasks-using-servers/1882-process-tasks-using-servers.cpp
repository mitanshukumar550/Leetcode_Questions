class Solution {
public:
    vector<int> assignTasks(vector<int>& servers, vector<int>& tasks) {

        int n = servers.size();
        int m = tasks.size();

        // Free servers: {weight, index}
        priority_queue<pair<int,int>, 
            vector<pair<int,int>>, 
            greater<pair<int,int>>> free;

        // Busy servers: {free_time, weight, index}
        priority_queue<tuple<long long,int,int>,
            vector<tuple<long long,int,int>>,
            greater<tuple<long long,int,int>>> busy;

        for(int i = 0; i < n; i++) {
            free.push({servers[i], i});
        }

        vector<int> ans(m);
        long long time = 0;

        for(int i = 0; i < m; i++) {

            time = max(time, (long long)i);

            // Release all available servers
            while(!busy.empty() && get<0>(busy.top()) <= time) {

                auto [t, w, idx] = busy.top();
                busy.pop();

                free.push({w, idx});
            }

            // If no server is free, wait
            if(free.empty()) {

                time = get<0>(busy.top());

                // Release all servers becoming free at this time
                while(!busy.empty() && get<0>(busy.top()) <= time) {

                    auto [t, w, idx] = busy.top();
                    busy.pop();

                    free.push({w, idx});
                }
            }

            // Select the server with minimum weight and index
            auto [weight, idx] = free.top();
            free.pop();

            ans[i] = idx;

            // Update server's next available time
            busy.push({time + tasks[i], weight, idx});
        }

        return ans;
    }
};