class Solution {
public:
    int maxNumberOfFamilies(int n, vector<vector<int>>& reservedSeats) {
        
        map<int, int> mp;

        // Store reserved seats using bitmask
        for(auto &seat : reservedSeats)
        {
            int row = seat[0];
            int col = seat[1];

            mp[row] |= (1 << col);
        }

        // Initially, every row can accommodate 2 groups
        int ans = 2 * n;

        for(auto &it : mp)
        {
            int mask = it.second;

            // Since this row has reserved seats,
            // first remove the assumed 2 groups
            ans -= 2;

            // Left block: 2,3,4,5
            bool left = !(mask & (1 << 2)) &&
                        !(mask & (1 << 3)) &&
                        !(mask & (1 << 4)) &&
                        !(mask & (1 << 5));

            // Right block: 6,7,8,9
            bool right = !(mask & (1 << 6)) &&
                         !(mask & (1 << 7)) &&
                         !(mask & (1 << 8)) &&
                         !(mask & (1 << 9));

            // Middle block: 4,5,6,7
            bool middle = !(mask & (1 << 4)) &&
                          !(mask & (1 << 5)) &&
                          !(mask & (1 << 6)) &&
                          !(mask & (1 << 7));

            if(left && right)
            {
                // Both left and right groups can sit
                ans += 2;
            }
            else if(left || middle || right)
            {
                // At least one group can sit
                ans += 1;
            }
        }

        return ans;
    }
};