class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        unordered_set<string> seen;
        function<bool(int,int,int)> dfs = [&](int i, int j, int diff) -> bool {
            string key = to_string(i) + "," + to_string(j) + "," + to_string(diff);
            if (seen.count(key)) return false;
            seen.insert(key);
            int n = s1.size(), m = s2.size();
            if (i == n && j == m) return diff == 0;

            if (i < n && isdigit(s1[i])) {
                long long value = 0;
                for (int k = i; k < n && isdigit(s1[k]); ++k) {
                    value = value * 10 + (s1[k] - '0');
                    if (dfs(k + 1, j, diff + (int)value)) return true;
                }
            }
            if (j < m && isdigit(s2[j])) {
                long long value = 0;
                for (int k = j; k < m && isdigit(s2[k]); ++k) {
                    value = value * 10 + (s2[k] - '0');
                    if (dfs(i, k + 1, diff - (int)value)) return true;
                }
            }

            if (diff > 0 && j < m && islower(s2[j]))
                return dfs(i, j + 1, diff - 1);
            if (diff < 0 && i < n && islower(s1[i]))
                return dfs(i + 1, j, diff + 1);
            if (diff == 0 && i < n && j < m && islower(s1[i]) && islower(s2[j]) && s1[i] == s2[j])
                return dfs(i + 1, j + 1, 0);
            return false;
        };
        return dfs(0, 0, 0);
    }
};