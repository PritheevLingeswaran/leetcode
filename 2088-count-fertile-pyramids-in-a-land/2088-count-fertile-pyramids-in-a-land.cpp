class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int ans = cnt(grid);
        reverse(grid.begin(), grid.end());
        ans += cnt(grid);
        return ans;
    }
    int cnt(vector<vector<int>>& g) {
        int m = g.size(), n = g[0].size(), ans = 0;
        vector<vector<int>> dp(m + 1, vector<int>(n + 2, 0));
        for (int i = m - 1; i >= 0; --i)
            for (int j = 0; j < n; ++j) {
                if (!g[i][j]) { dp[i][j + 1] = 0; continue; }
                int h = 1;
                if (i + 1 < m) h = min({dp[i + 1][j], dp[i + 1][j + 1], dp[i + 1][j + 2]}) + 1;
                dp[i][j + 1] = h;
                ans += h - 1;
            }
        return ans;
    }
};