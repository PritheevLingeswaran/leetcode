class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> P(n + 1, 0), C(n + 1, 0);
        for (int i = 0; i < n; i++) {
            P[i + 1] = P[i] + nums[i];
            C[i + 1] = C[i] + cost[i];
        }
        vector<long long> dp(n + 1, LLONG_MAX);
        dp[0] = 0;
        for (int r = 1; r <= n; r++) {
            for (int l = 1; l <= r; l++) {
                long long v = dp[l - 1] + P[r] * (C[r] - C[l - 1]) + (long long)k * (C[n] - C[l - 1]);
                dp[r] = min(dp[r], v);
            }
        }
        return dp[n];
    }
};