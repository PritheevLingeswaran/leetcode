class Solution {
public:
    int numOfArrays(int n, int m, int k) {
        const long long MOD = 1000000007LL;
        if (k == 0 || k > m) return 0;
        vector<vector<long long>> cur(m + 1, vector<long long>(k + 1, 0)), nxt;
        for (int j = 1; j <= m; j++) cur[j][1] = 1;
        for (int i = 2; i <= n; i++) {
            nxt.assign(m + 1, vector<long long>(k + 1, 0));
            for (int c = 1; c <= k; c++) {
                long long pref = 0;
                for (int j = 1; j <= m; j++) {
                    long long v = cur[j][c] * j % MOD;
                    if (c > 1) v = (v + pref) % MOD;
                    nxt[j][c] = v;
                    if (c > 1) pref = (pref + cur[j][c - 1]) % MOD;
                }
            }
            cur = nxt;
        }
        long long ans = 0;
        for (int j = 1; j <= m; j++) ans = (ans + cur[j][k]) % MOD;
        return (int)ans;
    }
};