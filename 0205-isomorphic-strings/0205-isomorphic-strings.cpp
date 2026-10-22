// Using 1 map :

class Solution {
public:
    bool isIsomorphic(string s, string t) {
        
        if(s.size() != t.size())  
            return false;

        map<char, char> mpp;

        for(int i=0; i<s.size(); i++)
        {
            if(mpp.find(s[i]) == mpp.end()) // s[i] does not exists in map
            {
                if(find_if(mpp.begin(), mpp.end(),
                    [&](const auto& p)
                    {
                        return p.second == t[i];
                    }) == mpp.end()) // t[i] does not exists in map
                    {
                        mpp[s[i]] = t[i];
                    }

                else  // t[i] exists in map
                    return false;
            }
            else  // s[i] exists in map
            {
                if(mpp[s[i]] != t[i]) // t[i] exists in map
                    return false;
            }
        }  
        return true;  
    }
};