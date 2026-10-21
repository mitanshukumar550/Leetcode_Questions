class Solution {
public:
    int minOperations(string s) {
        
        char mini = s[0];
        char maxi = s.back();

        for(char c : s)
        {
            mini = min(mini, c);
            maxi = max(maxi, c);
        }

        if(s.size() == 1)
            return 0;

        if(s.size() == 2)
            return s[0] <= s[1] ? 0 : -1;   

        int ans = 0;
        int n = s.size();

        int minCount = 0;
        int maxCount = 0;

        for(char c : s)
        {
            if(mini == c)
                minCount++;

            if(maxi == c)
                maxCount++;    
        }   

        if(mini != s[0])  ans++;

        if(maxi != s[n-1])  ans++;

        if(ans == 0)
        {
            string a = s;
            sort(a.begin(), a.end());

            for(int i=1; i<n; i++)
            {
                if(s[i] != a[i])
                    return 1;
            }
        }

        if(maxi == s[0] && mini == s[n-1])
        {
            if(maxCount == 1 && minCount == 1)
                ans++;
        }

        return ans;
    }
};