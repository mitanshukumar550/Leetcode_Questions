class Solution {
public:
    bool rotateString(string s, string goal) {
        
        if(s.size() != goal.size()) 
            return false;

        for(int i=0; i<s.size(); i++)
        {
            if(s == goal)
                return true;

            // reverse(s.begin(), s.begin()+1);
            // reverse(s.begin()+1, s.end());
            // reverse(s.begin(), s.end());

            rotate(s.begin(), s.begin()+1, s.end()); // InBuilt left rotate function
        }
        return s==goal;
    }
};
// TC = O(n^2)
// SC = O(1)

// InBuilt left rotate function :
// rotate(s.begin(), s.begin()-k, s.end()); 