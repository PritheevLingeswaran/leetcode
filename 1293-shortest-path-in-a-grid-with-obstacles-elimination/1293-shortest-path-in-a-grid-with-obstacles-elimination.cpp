class Solution {
public:
    int shortestPath(vector<vector<int>>& grid, int k) {
        int m = grid.size(), n = grid[0].size();
        if (m == 1 && n == 1) return 0;
        k = min(k, m + n - 2);
        vector<vector<vector<char>>> vis(m, vector<vector<char>>(n, vector<char>(k + 1, 0)));
        queue<array<int,4>> q;
        q.push({0, 0, k, 0});
        vis[0][0][k] = 1;
        int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1};
        while (!q.empty()) {
            auto [x, y, rem, steps] = q.front(); q.pop();
            for (int d = 0; d < 4; d++) {
                int a = x + dx[d], b = y + dy[d];
                if (a < 0 || b < 0 || a >= m || b >= n) continue;
                int nr = rem - grid[a][b];
                if (nr < 0 || vis[a][b][nr]) continue;
                if (a == m - 1 && b == n - 1) return steps + 1;
                vis[a][b][nr] = 1;
                q.push({a, b, nr, steps + 1});
            }
        }
        return -1;
    }
};