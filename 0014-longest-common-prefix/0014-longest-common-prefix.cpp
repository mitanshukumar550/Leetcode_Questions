class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {

        string ans = "";

        for(int j=0; j<strs[0].size(); j++)
        {
            int ch = strs[0][j];

            for(int i=1; i<strs.size(); i++)
            {
                if(j >= strs[i].size() || ch != strs[i][j] )
                    return ans;
            }
            ans += ch;
        }
        return ans;
    }
};
// TC=O(n×m) n = number of strings.
          // m = length of the shortest string.
// SC = O(m)