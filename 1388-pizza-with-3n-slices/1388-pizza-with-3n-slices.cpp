class Solution {
public:
    int solve(vector<int>& a, int k) {
        int n = a.size();
        const int NEG = -1e9;
        vector<vector<int>> dp(n + 2, vector<int>(k + 1, NEG));
        for (int i = 0; i <= n + 1; i++) dp[i][0] = 0;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= k; j++) {
                int take = NEG;
                int prev = (i >= 2) ? dp[i - 2][j - 1] : (j - 1 == 0 ? 0 : NEG);
                if (prev > NEG) take = prev + a[i - 1];
                dp[i][j] = max(dp[i - 1][j], take);
            }
        }
        return dp[n][k];
    }
    int maxSizeSlices(vector<int>& slices) {
        int n = slices.size(), k = n / 3;
        vector<int> a(slices.begin(), slices.end() - 1);
        vector<int> b(slices.begin() + 1, slices.end());
        return max(solve(a, k), solve(b, k));
    }
};