class Solution {
public:
    int maxStudents(vector<vector<char>>& seats) {
        int m = seats.size(), n = seats[0].size(), full = 1 << n;
        vector<int> dp(full, -1), nd(full);
        dp[0] = 0;
        for (int r = 0; r < m; r++) {
            int avail = 0;
            for (int j = 0; j < n; j++) if (seats[r][j] == '.') avail |= 1 << j;
            fill(nd.begin(), nd.end(), -1);
            for (int c = 0; c < full; c++) {
                if ((c & avail) != c || (c & (c >> 1))) continue;
                int cnt = __builtin_popcount(c);
                for (int p = 0; p < full; p++) {
                    if (dp[p] < 0) continue;
                    if ((c & (p << 1)) || (c & (p >> 1))) continue;
                    nd[c] = max(nd[c], dp[p] + cnt);
                }
            }
            dp = nd;
        }
        return *max_element(dp.begin(), dp.end());
    }
};