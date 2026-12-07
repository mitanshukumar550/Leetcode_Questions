class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();

        vector<int> arr(n, 0);

        int cnt = 0;
        for(int i=0; i<n; i++)
        {
            if(hamsters[i] == 'H')
            {
                // Already fed by a bucket on the left
                if(i>0 && arr[i-1] == 1)
                    continue;

                // Prefer placing a bucket on the right
                if((i < n-1 && hamsters[i+1] == '.') && arr[i+1] == 0)
                {
                    cnt++;
                    arr[i+1] = 1;
                }     

                // Otherwise, place a bucket on the left
                else if((i != 0 && hamsters[i-1] == '.') && arr[i-1] == 0)
                {
                    cnt++;
                    arr[i-1] = 1;
                } 

                // No available position
                else
                    return -1; 
            }
        }
        return cnt;
    }
};