class Solution {
public:
    int maxDistance(vector<int>& colors) {
        int n = colors.size(), best = 0;
        for (int i = 0; i < n; i++) {
            if (colors[i] != colors[0]) best = max(best, i);
            if (colors[i] != colors[n - 1]) best = max(best, n - 1 - i);
        }
        return best;
    }
};