class Solution {
public:
    bool isPossible(vector<int>& target) {
        long long total = 0;
        priority_queue<int> pq;
        for (int x : target) { total += x; pq.push(x); }
        while (pq.top() > 1) {
            long long top = pq.top(); pq.pop();
            long long rest = total - top;
            if (rest == 0 || rest >= top) return false;
            if (rest == 1) return true;
            long long nv = top % rest;
            if (nv == 0) return false;
            total = rest + nv;
            pq.push((int)nv);
        }
        return true;
    }
};