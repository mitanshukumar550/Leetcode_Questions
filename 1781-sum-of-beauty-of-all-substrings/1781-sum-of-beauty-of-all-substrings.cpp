// Brute Solution :

class Solution {
public:
    int beautySum(string s) {
        int n = s.size();

        int sum = 0;

        for(int i = 0; i < n; i++)
        {
            int freq[26] = {0};

            for(int j = i; j < n; j++)
            {
                int freq[26] = {0};
                for(int k=i; k<=j; k++)
                {
                    freq[s[k]-'a']++;
                }

                int mini = INT_MAX;
                int maxi = 0;

                for(int k = 0; k < 26; k++)
                {
                    if(freq[k] > 0)
                    {
                        mini = min(mini, freq[k]);
                        maxi = max(maxi, freq[k]);
                    }
                }

                sum += (maxi - mini);
            }
        }

        return sum;
    }
};
// TC = O(n*n*n*26) = O(n^3)
// SC = O(1)