class Solution {
public:
    int maxCandies(vector<int>& status, vector<int>& candies, vector<vector<int>>& keys, vector<vector<int>>& containedBoxes, vector<int>& initialBoxes) {
        int n = status.size();
        vector<char> have(n, 0), opened(n, 0);
        vector<int> st = status;
        queue<int> q;
        for (int b : initialBoxes) have[b] = 1;
        for (int b : initialBoxes) if (st[b]) { opened[b] = 1; q.push(b); }
        int total = 0;
        while (!q.empty()) {
            int b = q.front(); q.pop();
            total += candies[b];
            for (int k : keys[b]) {
                st[k] = 1;
                if (have[k] && !opened[k]) { opened[k] = 1; q.push(k); }
            }
            for (int c : containedBoxes[b]) {
                have[c] = 1;
                if (st[c] && !opened[c]) { opened[c] = 1; q.push(c); }
            }
        }
        return total;
    }
};