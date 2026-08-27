class Solution {
public:
    string lexGreaterPermutation(string s, string target) {
        int n = s.size();

        vector<int> freq(26, 0);

        for(char c : s)
            freq[c - 'a']++;

        int bestIndex = -1;
        int bestChar = -1;

        // Try to match target from left to right
        for(int i = 0; i < n; i++)
        {
            int x = target[i] - 'a';

            // At this position, try to use the
            // smallest character greater than target[i]
            for(int c = x + 1; c < 26; c++)
            {
                if(freq[c] > 0)
                {
                    bestIndex = i;
                    bestChar = c;
                    break;
                }
            }

            // We cannot continue matching target
            if(freq[x] == 0)
                break;

            // Use target[i] and continue
            freq[x]--;
        }

        // No permutation is greater than target
        if(bestIndex == -1)
            return "";

        // Rebuild the frequency array
        freq.assign(26, 0);

        for(char c : s)
            freq[c - 'a']++;

        string ans = "";

        // Keep the prefix equal to target
        for(int i = 0; i < bestIndex; i++)
        {
            ans += target[i];
            freq[target[i] - 'a']--;
        }

        // Put the smallest possible greater character
        ans += char('a' + bestChar);
        freq[bestChar]--;

        // Put all remaining characters in sorted order
        for(int c = 0; c < 26; c++)
        {
            while(freq[c] > 0)
            {
                ans += char('a' + c);
                freq[c]--;
            }
        }

        return ans;
    }
};