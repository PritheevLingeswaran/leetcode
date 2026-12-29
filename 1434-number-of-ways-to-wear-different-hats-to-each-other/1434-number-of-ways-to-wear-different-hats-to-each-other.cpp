class Solution {
public:
    int numberWays(vector<vector<int>>& hats) {
        const int MOD = 1000000007;
        int n = hats.size();
        vector<vector<int>> people(41);
        for (int i = 0; i < n; i++)
            for (int h : hats[i]) people[h].push_back(i);
        int full = 1 << n;
        vector<long long> dp(full, 0);
        dp[0] = 1;
        for (int h = 1; h <= 40; h++) {
            for (int mask = full - 1; mask >= 0; mask--) {
                if (dp[mask] == 0) continue;
                for (int p : people[h]) {
                    if (mask >> p & 1) continue;
                    int nm = mask | (1 << p);
                    dp[nm] = (dp[nm] + dp[mask]) % MOD;
                }
            }
        }
        return (int)dp[full - 1];
    }
};