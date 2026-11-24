class Solution {
public:
    bool checkString(string s) {
        int n = s.size();

        int foundB = 0;
        for(int i=0; i<n; i++)
        {
            if(s[i] == 'b')
                foundB = 1;

            else if(s[i] == 'a' && foundB)
                return false;    
                
        }
        return true;
    }
};