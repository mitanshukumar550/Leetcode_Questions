class Solution {
public:
    vector<string> ans;

    void solve(string &s, int index, int leftRem, int rightRem,
               int balance, string current) {

        // Reached end
        if (index == s.length()) {
            if (leftRem == 0 && rightRem == 0 && balance == 0) {
                ans.push_back(current);
            }
            return;
        }

        char ch = s[index];

        // Case 1: Character is '('
        if (ch == '(') {

            // Remove this '('
            if (leftRem > 0) {
                solve(s, index + 1, leftRem - 1, rightRem,
                      balance, current);
            }

            // Keep this '('
            solve(s, index + 1, leftRem, rightRem,
                  balance + 1, current + ch);
        }

        // Case 2: Character is ')'
        else if (ch == ')') {

            // Remove this ')'
            if (rightRem > 0) {
                solve(s, index + 1, leftRem, rightRem - 1,
                      balance, current);
            }

            // Keep this ')' only if there is an unmatched '('
            if (balance > 0) {
                solve(s, index + 1, leftRem, rightRem,
                      balance - 1, current + ch);
            }
        }

        // Case 3: Letter
        else {
            solve(s, index + 1, leftRem, rightRem,
                  balance, current + ch);
        }
    }

    vector<string> removeInvalidParentheses(string s) {

        int leftRem = 0;
        int rightRem = 0;

        // Find minimum number of '(' and ')' that must be removed
        for (char ch : s) {

            if (ch == '(') {
                leftRem++;
            }
            else if (ch == ')') {

                if (leftRem > 0) {
                    leftRem--;
                }
                else {
                    rightRem++;
                }
            }
        }

        solve(s, 0, leftRem, rightRem, 0, "");

        // Remove duplicates
        sort(ans.begin(), ans.end());
        ans.erase(unique(ans.begin(), ans.end()), ans.end());

        return ans;
    }
};