class Solution {
public:
    int maxCount(int m, int n, vector<vector<int>>& ops) {
        int r = m, c = n;
        for(auto &it : ops) {
            r = min(r, it[0]);
            c = min(c, it[1]);
        }
        return r * c;
    }
};