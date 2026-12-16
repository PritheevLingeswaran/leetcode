class Solution {
public:
    int longestArithSeqLength(vector<int>& nums) {
        int n = nums.size(), best = 2;
        vector<unordered_map<int,int>> dp(n);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < i; j++) {
                int d = nums[i] - nums[j];
                int len = dp[j].count(d) ? dp[j][d] + 1 : 2;
                dp[i][d] = max(dp[i][d], len);
                best = max(best, dp[i][d]);
            }
        }
        return best;
    }
};