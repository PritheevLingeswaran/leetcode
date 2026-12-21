class Solution {
public:
    int maxPerformance(int n, vector<int>& speed, vector<int>& efficiency, int k) {
        vector<pair<int,int>> v(n);
        for (int i = 0; i < n; i++) v[i] = {efficiency[i], speed[i]};
        sort(v.rbegin(), v.rend());
        priority_queue<int, vector<int>, greater<int>> pq;
        long long sum = 0, best = 0;
        for (auto& [e, s] : v) {
            pq.push(s);
            sum += s;
            if ((int)pq.size() > k) { sum -= pq.top(); pq.pop(); }
            best = max(best, sum * e);
        }
        return (int)(best % 1000000007LL);
    }
};