class Solution {
public:
    string largestNumber(vector<int>& cost, int target) {
        const int NEG = -1e9;
        vector<int> dp(target + 1, NEG);
        dp[0] = 0;
        for (int t = 1; t <= target; t++)
            for (int d = 0; d < 9; d++)
                if (t >= cost[d] && dp[t - cost[d]] > NEG)
                    dp[t] = max(dp[t], dp[t - cost[d]] + 1);
        if (dp[target] < 0) return "0";
        string res;
        int t = target;
        while (t > 0) {
            for (int d = 8; d >= 0; d--) {
                if (t >= cost[d] && dp[t - cost[d]] > NEG && dp[t - cost[d]] == dp[t] - 1) {
                    res.push_back('1' + d);
                    t -= cost[d];
                    break;
                }
            }
        }
        return res;
    }
};