class Solution {
public:
    int minFlips(vector<vector<int>>& mat) {
        int m = mat.size(), n = mat[0].size(), total = m * n;
        int start = 0;
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                if (mat[i][j]) start |= 1 << (i * n + j);
        vector<int> flip(total, 0);
        int dx[5] = {0, 1, -1, 0, 0}, dy[5] = {0, 0, 0, 1, -1};
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                for (int d = 0; d < 5; d++) {
                    int a = i + dx[d], b = j + dy[d];
                    if (a >= 0 && b >= 0 && a < m && b < n) flip[i * n + j] |= 1 << (a * n + b);
                }
        vector<int> dist(1 << total, -1);
        queue<int> q;
        dist[start] = 0;
        q.push(start);
        while (!q.empty()) {
            int s = q.front(); q.pop();
            if (s == 0) return dist[s];
            for (int c = 0; c < total; c++) {
                int t = s ^ flip[c];
                if (dist[t] < 0) {
                    dist[t] = dist[s] + 1;
                    q.push(t);
                }
            }
        }
        return -1;
    }
};