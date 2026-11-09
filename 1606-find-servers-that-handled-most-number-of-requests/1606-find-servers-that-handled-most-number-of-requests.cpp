class Solution {
public:
    vector<int> busiestServers(int k, vector<int>& arrival, vector<int>& load) {
        
        set<int> available;

        for(int i = 0; i < k; i++)
        {
            available.insert(i);
        }

        // {finish_time, server_id}
        priority_queue<pair<long long, int>,
                       vector<pair<long long, int>>,
                       greater<pair<long long, int>>> pq;

        vector<int> count(k, 0);

        for(int i = 0; i < arrival.size(); i++)
        {
            // Release servers whose requests are completed
            while(!pq.empty() && pq.top().first <= arrival[i])
            {
                int server = pq.top().second;

                available.insert(server);

                pq.pop();
            }

            // If all servers are busy
            if(available.empty())
                continue;

            // Preferred server
            int target = i % k;

            // Find first available server >= target
            auto it = available.lower_bound(target);

            // If no such server exists, wrap around
            if(it == available.end())
                it = available.begin();

            int server = *it;

            // Remove server from available set
            available.erase(it);

            // Increase request count
            count[server]++;

            // Insert server with its finishing time
            pq.push({(long long)arrival[i] + load[i], server});
        }

        // Find maximum number of requests
        int maxi = *max_element(count.begin(), count.end());

        vector<int> ans;

        for(int i = 0; i < k; i++)
        {
            if(count[i] == maxi)
                ans.push_back(i);
        }

        return ans;
    }
};