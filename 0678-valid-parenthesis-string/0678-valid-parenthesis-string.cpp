class Solution {
public:
    bool checkValidString(string s) {
        int low = 0;
        int high = 0;

        for(char ch : s) {

            if(ch == '(') {
                low++;
                high++;
            }
            else if(ch == ')') {
                low--;
                high--;
            }
            else { // '*'
                low--;   // treat '*' as ')'
                high++;  // treat '*' as '('
            }

            // We cannot have fewer than 0 unmatched '('
            if(high < 0)
                return false;

            if(low < 0)
                low = 0;
        }

        // If 0 is within the possible range, valid
        return low == 0;
    }
};