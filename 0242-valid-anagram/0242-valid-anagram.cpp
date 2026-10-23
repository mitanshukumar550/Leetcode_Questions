// Using map : By storing the frequencies of characters

class Solution {
public:
    bool isAnagram(string s, string t) {
        
        if(s.size() != t.size())
            return false;

        map<char, int> mpp;
        for(int i=0; i<s.size(); i++)
        {
            mpp[s[i]]++;
        }
        for(int i=0; i<t.size(); i++)
        {
            mpp[t[i]]--;
        }
        for(auto it : mpp)
        {
            if(it.second != 0)
                return false;
        }
        return true;
    }
};
// TC = O(nlogk + nlogk + k)  n->length of string, k-> number of distinct characters in the map
// SC = O(1), because the number of possible characters is fixed. which is 26.