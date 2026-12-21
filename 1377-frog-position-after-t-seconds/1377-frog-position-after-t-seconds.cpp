class Solution {
public:
    vector<vector<int>> adj;
    int target;
    double dfs(int u, int parent, int t, double prob) {
        int kids = 0;
        for (int v : adj[u]) if (v != parent) kids++;
        if (u == target) return (t == 0 || kids == 0) ? prob : 0.0;
        if (t == 0 || kids == 0) return 0.0;
        for (int v : adj[u]) {
            if (v == parent) continue;
            double r = dfs(v, u, t - 1, prob / kids);
            if (r > 0) return r;
        }
        return 0.0;
    }
    double frogPosition(int n, vector<vector<int>>& edges, int t, int target) {
        adj.assign(n + 1, {});
        for (auto& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }
        this->target = target;
        return dfs(1, 0, t, 1.0);
    }
};