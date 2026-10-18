class Solution {
public:
    string largestOddNumber(string num) {
        int n = num.size();

        for(int i = n - 1; i >= 0; i--) {
            int digit = num[i] - '0';

            if(digit % 2 != 0) {
                return num.substr(0, i + 1); // We use i + 1 because substr() takes the number of characters (length), not the ending index.
                // string.substr(starting_index, length);
            }
        }

        return "";
    }
};