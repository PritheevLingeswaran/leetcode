class Solution {
public:
    int cnt[26];
    int dfs() {
        int total = 0;
        for (int i = 0; i < 26; i++) {
            if (cnt[i] == 0) continue;
            cnt[i]--;
            total += 1 + dfs();
            cnt[i]++;
        }
        return total;
    }
    int numTilePossibilities(string tiles) {
        memset(cnt, 0, sizeof(cnt));
        for (char c : tiles) cnt[c - 'A']++;
        return dfs();
    }
};