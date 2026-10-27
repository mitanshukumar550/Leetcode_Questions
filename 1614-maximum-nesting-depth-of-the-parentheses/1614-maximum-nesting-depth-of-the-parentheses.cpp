class Solution {
public:
    int maxDepth(string s) {
        
        int cnt = 0;
        int maxCnt = 0;
        for(char ch: s)
        {
            if(ch == '(')
            {
                cnt++;

                maxCnt = max(maxCnt, cnt);
            }

            else if(ch == ')')  
            {
                cnt--;

                maxCnt = max(maxCnt, cnt);
            }    
        }
        return maxCnt;
    }
};