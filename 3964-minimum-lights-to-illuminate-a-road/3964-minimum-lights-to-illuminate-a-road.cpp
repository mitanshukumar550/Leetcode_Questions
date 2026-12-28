class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; ++i) {
            if (lights[i] == 0) continue;
            int l = max(0LL, (long long)i - lights[i]);
            int r = min((long long)n, (long long)i + lights[i] + 1);
            ++diff[l];
            --diff[r];
        }
        int active = 0, answer = 0;
        for (int i = 0; i < n;) {
            active += diff[i];
            if (active > 0) {
                ++i;
            } else {
                ++answer;
                // A bulb at i + 1 covers i, i + 1 and i + 2.
                // Still process the difference array at skipped positions.
                for (int step = 0; step < 3 && i < n; ++step, ++i) {
                    if (step > 0) active += diff[i];
                }
            }
        }
        return answer;
    }
};