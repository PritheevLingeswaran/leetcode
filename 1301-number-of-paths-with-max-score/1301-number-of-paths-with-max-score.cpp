class Solution {
public:
    vector<int> pathsWithMaxScore(vector<string>& board) {
        const int MOD = 1e9 + 7;
        int n = board.size();
        vector<vector<int>> best(n, vector<int>(n, -1)), cnt(n, vector<int>(n, 0));
        best[n - 1][n - 1] = 0;
        cnt[n - 1][n - 1] = 1;
        for (int i = n - 1; i >= 0; i--) {
            for (int j = n - 1; j >= 0; j--) {
                if (i == n - 1 && j == n - 1) continue;
                if (board[i][j] == 'X') continue;
                int bs = -1, c = 0;
                int di[3] = {1, 0, 1}, dj[3] = {0, 1, 1};
                for (int d = 0; d < 3; d++) {
                    int a = i + di[d], b = j + dj[d];
                    if (a >= n || b >= n || best[a][b] < 0) continue;
                    if (best[a][b] > bs) { bs = best[a][b]; c = cnt[a][b]; }
                    else if (best[a][b] == bs) c = (c + cnt[a][b]) % MOD;
                }
                if (bs < 0) continue;
                int val = (board[i][j] == 'E') ? 0 : board[i][j] - '0';
                best[i][j] = (bs + val) % MOD;
                cnt[i][j] = c;
            }
        }
        if (best[0][0] < 0) return {0, 0};
        return {best[0][0], cnt[0][0]};
    }
};