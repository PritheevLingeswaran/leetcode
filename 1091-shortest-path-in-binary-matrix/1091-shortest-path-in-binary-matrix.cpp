class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        if (grid[0][0] == 1 || grid[n - 1][n - 1] == 1) return -1;
        queue<array<int,3>> q;
        q.push({0, 0, 1});
        grid[0][0] = 1;
        while (!q.empty()) {
            auto [x, y, d] = q.front(); q.pop();
            if (x == n - 1 && y == n - 1) return d;
            for (int dx = -1; dx <= 1; dx++)
                for (int dy = -1; dy <= 1; dy++) {
                    int a = x + dx, b = y + dy;
                    if (a < 0 || b < 0 || a >= n || b >= n || grid[a][b] == 1) continue;
                    grid[a][b] = 1;
                    q.push({a, b, d + 1});
                }
        }
        return -1;
    }
};