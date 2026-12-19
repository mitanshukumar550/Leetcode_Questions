class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        
        string joined;
        for(string c:words)
        {
            joined += c;
            if(joined == s)
                return true;

            if(joined.length() > s.length())
                return false;    
        }
        return false;
    }
};