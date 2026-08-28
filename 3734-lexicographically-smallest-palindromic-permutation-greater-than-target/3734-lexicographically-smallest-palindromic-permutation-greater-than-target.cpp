class Solution {
public:
    string lexPalindromicPermutation(string s, string target) {
        int n = s.size();
        
        // Count characters
        vector<int> freq(26, 0);
        for (char c : s) {
            freq[c - 'a']++;
        }

        // Check whether palindrome is possible
        int odd = 0;
        char mid = 0;

        for (int i = 0; i < 26; i++) {
            if (freq[i] % 2) {
                odd++;
                mid = 'a' + i;
            }
        }

        if (odd > n % 2) {
            return "";
        }

        // Build the first half
        string half;
        for (int i = 0; i < 26; i++) {
            half += string(freq[i] / 2, 'a' + i);
        }

        int m = half.size();

        // Function to create palindrome from half
        auto makePalindrome = [&](string h) {
            string ans = h;

            if (n % 2) {
                ans += mid;
            }

            reverse(h.begin(), h.end());
            ans += h;

            return ans;
        };

        // --------------------------------------------------
        // Step 1: Try using target's first half exactly
        // --------------------------------------------------

        vector<int> cnt = freq;

        string prefix;
        bool possible = true;

        for (int i = 0; i < m; i++) {
            int x = target[i] - 'a';

            if (cnt[x] < 2) {
                possible = false;
                break;
            }

            cnt[x] -= 2;
            prefix += target[i];
        }

        // If exact first half is possible,
        // check whether its palindrome is already > target.
        if (possible) {
            string candidate = makePalindrome(prefix);

            if (candidate > target) {
                return candidate;
            }
        }

        // --------------------------------------------------
        // Step 2: Find the rightmost position where we
        // can make the first half larger than target.
        // --------------------------------------------------

        for (int pos = m - 1; pos >= 0; pos--) {

            // Reconstruct remaining counts after matching
            // target[0 ... pos-1]
            vector<int> remain = freq;
            bool validPrefix = true;

            for (int j = 0; j < pos; j++) {
                int x = target[j] - 'a';

                if (remain[x] < 2) {
                    validPrefix = false;
                    break;
                }

                remain[x] -= 2;
            }

            if (!validPrefix) {
                continue;
            }

            // At 'pos', choose the smallest character
            // strictly greater than target[pos].
            for (int c = target[pos] - 'a' + 1; c < 26; c++) {

                if (remain[c] >= 2) {

                    string h;

                    // Same prefix as target
                    for (int j = 0; j < pos; j++) {
                        h += target[j];
                    }

                    // Increase current character
                    h += char('a' + c);
                    remain[c] -= 2;

                    // Fill the rest in increasing order
                    for (int x = 0; x < 26; x++) {
                        h += string(remain[x] / 2, 'a' + x);
                    }

                    return makePalindrome(h);
                }
            }
        }

        return "";
    }
};