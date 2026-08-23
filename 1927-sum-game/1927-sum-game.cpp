class Solution {
public:
    bool sumGame(string num) {
        int n = num.size();

        int diff = 0;
        int qLeft = 0, qRight = 0;

        for (int i = 0; i < n / 2; i++) {
            if (num[i] == '?')
                qLeft++;
            else
                diff += num[i] - '0';
        }

        for (int i = n / 2; i < n; i++) {
            if (num[i] == '?')
                qRight++;
            else
                diff -= num[i] - '0';
        }

        int qDiff = qLeft - qRight;

        // If number of '?' is odd, Alice can always force inequality.
        if ((qLeft + qRight) % 2 == 1)
            return true;

        // Bob can win only if the fixed difference can be exactly balanced.
        return diff + 9 * qDiff / 2 != 0;
    }
};