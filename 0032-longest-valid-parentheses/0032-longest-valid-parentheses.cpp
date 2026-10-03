class Solution {
public:
    int longestValidParentheses(string s) {
        
        stack<int> st;
        st.push(-1);   // Base index / boundary
        
        int ans = 0;
        
        for(int i = 0; i < s.length(); i++) {
            
            if(s[i] == '(') {
                st.push(i);
            }
            else {
                st.pop();
                
                if(st.empty()) {
                    // No matching '('
                    st.push(i);
                }
                else {
                    // Length of valid substring
                    ans = max(ans, i - st.top());
                }
            }
        }
        
        return ans;
    }
};