class Solution {
public:
    int minCost(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> dist(m, vector<int>(n, INT_MAX));
        deque<pair<int,int>> dq;
        dist[0][0] = 0;
        dq.push_back({0, 0});
        int dx[5] = {0, 0, 0, 1, -1}, dy[5] = {0, 1, -1, 0, 0};
        while (!dq.empty()) {
            auto [x, y] = dq.front(); dq.pop_front();
            for (int d = 1; d <= 4; d++) {
                int a = x + dx[d], b = y + dy[d];
                if (a < 0 || b < 0 || a >= m || b >= n) continue;
                int w = (grid[x][y] == d) ? 0 : 1;
                if (dist[x][y] + w < dist[a][b]) {
                    dist[a][b] = dist[x][y] + w;
                    if (w == 0) dq.push_front({a, b});
                    else dq.push_back({a, b});
                }
            }
        }
        return dist[m - 1][n - 1];
    }
};