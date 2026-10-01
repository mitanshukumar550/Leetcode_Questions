class Solution {
public:
    bool isValid(string s) {

        stack<char> st;

        for(char ch : s)
        {
            // Opening brackets
            if(ch == '(' || ch == '[' || ch == '{')
            {
                st.push(ch);
            }
            else
            {
                // No opening bracket available
                if(st.empty())
                    return false;

                // Check matching pair
                if(ch == ')' && st.top() != '(')
                    return false;

                if(ch == ']' && st.top() != '[')
                    return false;

                if(ch == '}' && st.top() != '{')
                    return false;

                st.pop();
            }
        }

        // All brackets must be closed
        return st.empty();
    }
};