class Solution {
public:
    vector<vector<int>> colorBorder(vector<vector<int>>& grid, int row, int col, int color) {
        int m = grid.size(), n = grid[0].size(), orig = grid[row][col];
        vector<vector<char>> vis(m, vector<char>(n, 0));
        vector<pair<int,int>> border;
        queue<pair<int,int>> q;
        q.push({row, col});
        vis[row][col] = 1;
        int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1};
        while (!q.empty()) {
            auto [x, y] = q.front(); q.pop();
            bool isBorder = false;
            for (int d = 0; d < 4; d++) {
                int a = x + dx[d], b = y + dy[d];
                if (a < 0 || b < 0 || a >= m || b >= n || grid[a][b] != orig) {
                    isBorder = true;
                } else if (!vis[a][b]) {
                    vis[a][b] = 1;
                    q.push({a, b});
                }
            }
            if (isBorder) border.push_back({x, y});
        }
        for (auto& p : border) grid[p.first][p.second] = color;
        return grid;
    }
};