class Solution {
public:
    int minJumps(vector<int>& arr) {
        int n = arr.size();
        if (n == 1) return 0;
        unordered_map<int, vector<int>> pos;
        for (int i = 0; i < n; ++i) pos[arr[i]].push_back(i);
        vector<int> dist(n, -1);
        queue<int> q;
        q.push(0); dist[0] = 0;
        while (!q.empty()) {
            int u = q.front(); q.pop();
            if (u == n - 1) return dist[u];
            auto push = [&](int v) {
                if (v >= 0 && v < n && dist[v] < 0) { dist[v] = dist[u] + 1; q.push(v); }
            };
            push(u - 1); push(u + 1);
            for (int v : pos[arr[u]]) push(v);
            pos[arr[u]].clear();
        }
        return -1;
    }
};