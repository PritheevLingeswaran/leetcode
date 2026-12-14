class Solution {
public:
    int maxJumps(vector<int>& arr, int d) {
        int n = arr.size();
        vector<int> idx(n), dp(n, 1);
        iota(idx.begin(), idx.end(), 0);
        sort(idx.begin(), idx.end(), [&](int a, int b) { return arr[a] < arr[b]; });
        int ans = 1;
        for (int i : idx) {
            for (int j = i - 1; j >= max(0, i - d) && arr[j] < arr[i]; --j)
                dp[i] = max(dp[i], dp[j] + 1);
            for (int j = i + 1; j <= min(n - 1, i + d) && arr[j] < arr[i]; ++j)
                dp[i] = max(dp[i], dp[j] + 1);
            ans = max(ans, dp[i]);
        }
        return ans;
    }
};