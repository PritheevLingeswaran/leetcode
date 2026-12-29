class Solution {
public:
    int ways(vector<string>& pizza, int k) {
        const int MOD = 1000000007;
        int m = pizza.size(), n = pizza[0].size();
        vector<vector<int>> apples(m + 1, vector<int>(n + 1, 0));
        for (int i = m - 1; i >= 0; i--)
            for (int j = n - 1; j >= 0; j--)
                apples[i][j] = (pizza[i][j] == 'A') + apples[i + 1][j] + apples[i][j + 1] - apples[i + 1][j + 1];
        vector<vector<int>> dp(m, vector<int>(n, 0));
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                dp[i][j] = apples[i][j] > 0 ? 1 : 0;
        for (int c = 2; c <= k; c++) {
            vector<vector<int>> nd(m, vector<int>(n, 0));
            for (int i = 0; i < m; i++) {
                for (int j = 0; j < n; j++) {
                    long long total = 0;
                    for (int r = i + 1; r < m; r++)
                        if (apples[i][j] - apples[r][j] > 0) total += dp[r][j];
                    for (int cc = j + 1; cc < n; cc++)
                        if (apples[i][j] - apples[i][cc] > 0) total += dp[i][cc];
                    nd[i][j] = total % MOD;
                }
            }
            dp = nd;
        }
        return dp[0][0];
    }
};