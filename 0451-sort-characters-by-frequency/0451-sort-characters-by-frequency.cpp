// Using priority Queue :

class Solution {
public:
    string frequencySort(string s) {
        
        map<char, int> mpp;
        for(int i=0; i<s.size(); i++)
        {
            mpp[s[i]]++;
        }

        priority_queue<pair<int, char>> pq;
        for(auto it : mpp)
        {
            pq.push({it.second, it.first});
        }

        string ans = "";
        while(!pq.empty())
        {
            ans += string(pq.top().first, pq.top().second); // string(freq, char) -> It creates a string containing a character repeated a specified number of times.
            pq.pop();
        }

        return ans;
    }    
};