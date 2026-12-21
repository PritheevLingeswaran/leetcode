class Solution {
public:
    int maxSatisfaction(vector<int>& satisfaction) {
        sort(satisfaction.rbegin(), satisfaction.rend());
        int prefix = 0, total = 0;
        for (int s : satisfaction) {
            if (prefix + s <= 0) break;
            prefix += s;
            total += prefix;
        }
        return total;
    }
};