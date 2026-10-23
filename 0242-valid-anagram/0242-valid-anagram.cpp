// Using frequency array :

class Solution {
public:
    bool isAnagram(string s, string t) {
        
        if(s.size() != t.size())
            return false;

        int freq[26] = {0};
        for(int i=0; i<s.size(); i++)
        {
            freq[s[i] - 'a']++;
            freq[t[i] - 'a']--;
        }

        for(int i=0; i<s.size(); i++)
        {
            if(freq[s[i] - 'a'] != 0)
                return false;
        }
        return true;
    }
};
// TC = O(2n)  n->length of string
// SC = O(1), because the number of possible characters is fixed. which is 26.