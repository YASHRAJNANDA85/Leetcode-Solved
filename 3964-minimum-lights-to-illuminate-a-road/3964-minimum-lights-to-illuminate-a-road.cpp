class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> ravelunico = lights;

        vector<int> d(n + 1);
        for (int i = 0; i < n; i++) {
            if (lights[i]) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);
                d[l]++;
                d[r + 1]--;
            }
        }

        int ans = 0, cur = 0, len = 0;
        for (int i = 0; i < n; i++) {
            cur += d[i];
            if (cur == 0) len++;
            else {
                ans += (len + 2) / 3;
                len = 0;
            }
        }

        return ans + (len + 2) / 3;
    }
    
};