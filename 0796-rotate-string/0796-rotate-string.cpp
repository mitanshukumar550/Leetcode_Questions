// By concatenation :

// If you concatenate a string with itself, it will contain all rotations as a substring in it.

class Solution {
public:
    bool rotateString(string s, string goal) {
        
        if(s.size() != goal.size())
            return false;

        string temp = s+s;

        if(temp.find(goal) != string::npos)
            return true;

        return false;        
    }
};
// TC = O(n)
// SC = O(2n)

// 1. What is temp.find(goal)?

// The find() function searches for goal inside temp. & return its index where the goal starts in the concatenated string.

// 2. What is string::npos?

// string::npos is a special constant that indicates the string was not found.