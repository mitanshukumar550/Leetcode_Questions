// Using 2 maps :

class Solution {
public:
    bool isIsomorphic(string s, string t) {

        if(s.size() != t.size())
            return false;

        map<char, char> mpp1;
        map<char, char> mpp2;

        for(int i = 0; i < s.size(); i++)
        {
            if(mpp1.find(s[i]) == mpp1.end() &&
               mpp2.find(t[i]) == mpp2.end())
            {
                mpp1[s[i]] = t[i];
                mpp2[t[i]] = s[i];
            }
            else
            {
                if(mpp1[s[i]] != t[i] || mpp2[t[i]] != s[i])
                    return false;
            }
        }

        return true;
    }
};