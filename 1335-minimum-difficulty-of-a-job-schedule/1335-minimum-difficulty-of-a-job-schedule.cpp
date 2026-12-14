class Solution {
public:
    int minDifficulty(vector<int>& jd, int d) {
        int n = jd.size();
        if (n < d) return -1;
        const int INF = 1e9;
        vector<vector<int>> dp(d + 1, vector<int>(n + 1, INF));
        dp[0][0] = 0;
        for (int k = 1; k <= d; ++k)
            for (int i = k; i <= n; ++i) {
                int mx = 0;
                for (int j = i; j >= k; --j) {
                    mx = max(mx, jd[j - 1]);
                    if (dp[k - 1][j - 1] < INF)
                        dp[k][i] = min(dp[k][i], dp[k - 1][j - 1] + mx);
                }
            }
        return dp[d][n];
    }
};