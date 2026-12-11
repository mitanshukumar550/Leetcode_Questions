class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        if (n == 0) return true;

        vector<int> pre(n + 1, m + 1);  // m+1 = impossible
        vector<int> suf(n + 1, -1);     // -1  = impossible

        // prefix: greedy from the left
        pre[0] = 0;
        int j = 0;
        for (int k = 0; k < n; k++) {
            while (j < m && t[j] != s[k]) j++;
            if (j == m) break;
            j++;
            pre[k + 1] = j;
        }

        // suffix: greedy from the right
        suf[n] = m;
        j = m - 1;
        for (int k = n - 1; k >= 0; k--) {
            while (j >= 0 && t[j] != s[k]) j--;
            if (j < 0) break;
            suf[k] = j;
            j--;
        }

        // choose which position of s gets replaced
        for (int k = 0; k < n; k++) {
            if (pre[k] < suf[k + 1]) return true;
        }
        return false;
    }
};