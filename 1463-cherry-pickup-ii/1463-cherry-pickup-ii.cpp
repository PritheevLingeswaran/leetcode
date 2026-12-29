class Solution {
public:
    int cherryPickup(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        const int NEG = -1e9;
        vector<vector<int>> dp(n, vector<int>(n, NEG)), nd;
        dp[0][n - 1] = grid[0][0] + grid[0][n - 1];
        if (n == 1) dp[0][0] = grid[0][0];
        for (int r = 1; r < m; r++) {
            nd.assign(n, vector<int>(n, NEG));
            for (int a = 0; a < n; a++) {
                for (int b = 0; b < n; b++) {
                    int best = NEG;
                    for (int da = -1; da <= 1; da++)
                        for (int db = -1; db <= 1; db++) {
                            int pa = a + da, pb = b + db;
                            if (pa < 0 || pb < 0 || pa >= n || pb >= n) continue;
                            best = max(best, dp[pa][pb]);
                        }
                    if (best == NEG) continue;
                    int gain = grid[r][a] + (a != b ? grid[r][b] : 0);
                    nd[a][b] = best + gain;
                }
            }
            dp = nd;
        }
        int ans = 0;
        for (int a = 0; a < n; a++)
            for (int b = 0; b < n; b++) ans = max(ans, dp[a][b]);
        return ans;
    }
};