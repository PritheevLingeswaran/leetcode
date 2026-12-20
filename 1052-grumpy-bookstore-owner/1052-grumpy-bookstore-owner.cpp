class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int n = customers.size(), base = 0;
        for (int i = 0; i < n; i++) if (!grumpy[i]) base += customers[i];
        int extra = 0, best = 0;
        for (int i = 0; i < n; i++) {
            if (grumpy[i]) extra += customers[i];
            if (i >= minutes && grumpy[i - minutes]) extra -= customers[i - minutes];
            best = max(best, extra);
        }
        return base + best;
    }
};