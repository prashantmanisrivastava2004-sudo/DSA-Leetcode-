class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> ravelunico = lights; // required variable

        vector<int> vis(n, 0);

        // mark initial coverage
        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);
                vis[l] += 1;
                if(r + 1 < n) vis[r + 1] -= 1;
            }
        }

        // prefix to build coverage array
        for(int i = 1; i < n; i++) {
            vis[i] += vis[i - 1];
        }

        for(int i = 0; i < n; i++) {
            vis[i] = (vis[i] > 0);
        }

        int ans = 0;

        // greedy fix uncovered positions
        for(int i = 0; i < n; i++) {
            if(!vis[i]) {
                ans++;

                int pos = min(n - 1, i + 1);

                int l = max(0, pos - 1);
                int r = min(n - 1, pos + 1);

                vis[l] = vis[r] = vis[pos] = 1;
            }
        }

        return ans;
    }
};