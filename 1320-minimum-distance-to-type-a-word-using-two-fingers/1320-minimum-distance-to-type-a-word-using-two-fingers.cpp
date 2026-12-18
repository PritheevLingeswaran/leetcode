class Solution {
public:
    int dist(int a, int b) {
        if (a == 26) return 0;
        return abs(a / 6 - b / 6) + abs(a % 6 - b % 6);
    }
    int minimumDistance(string word) {
        const int INF = 1e9;
        vector<int> dp(27, INF);
        dp[26] = 0;
        int prev = word[0] - 'A';
        for (int i = 1; i < (int)word.size(); i++) {
            int c = word[i] - 'A';
            vector<int> nd(27, INF);
            for (int j = 0; j < 27; j++) {
                if (dp[j] >= INF) continue;
                nd[j] = min(nd[j], dp[j] + dist(prev, c));
                nd[prev] = min(nd[prev], dp[j] + dist(j, c));
            }
            dp = nd;
            prev = c;
        }
        return *min_element(dp.begin(), dp.end());
    }
};