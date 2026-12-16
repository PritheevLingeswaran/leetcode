class Solution {
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        queue<pair<int,int>> q;
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                if ((i == 0 || j == 0 || i == m - 1 || j == n - 1) && grid[i][j] == 1) {
                    grid[i][j] = 0;
                    q.push({i, j});
                }
        int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1};
        while (!q.empty()) {
            auto [x, y] = q.front(); q.pop();
            for (int d = 0; d < 4; d++) {
                int a = x + dx[d], b = y + dy[d];
                if (a >= 0 && b >= 0 && a < m && b < n && grid[a][b] == 1) {
                    grid[a][b] = 0;
                    q.push({a, b});
                }
            }
        }
        int cnt = 0;
        for (auto& row : grid) for (int v : row) cnt += v;
        return cnt;
    }
};