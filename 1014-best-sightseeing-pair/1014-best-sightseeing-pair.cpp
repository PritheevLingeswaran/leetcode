class Solution {
public:
    int maxScoreSightseeingPair(vector<int>& values) {
        int best = values[0], res = 0;
        for (int j = 1; j < (int)values.size(); j++) {
            res = max(res, best + values[j] - j);
            best = max(best, values[j] + j);
        }
        return res;
    }
};