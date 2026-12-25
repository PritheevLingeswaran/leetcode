class Solution {
public:
    int largestValsFromLabels(vector<int>& values, vector<int>& labels, int numWanted, int useLimit) {
        int n = values.size();
        vector<int> idx(n);
        iota(idx.begin(), idx.end(), 0);
        sort(idx.begin(), idx.end(), [&](int a, int b) { return values[a] > values[b]; });
        unordered_map<int,int> used;
        int taken = 0, sum = 0;
        for (int i : idx) {
            if (taken == numWanted) break;
            if (used[labels[i]] < useLimit) {
                used[labels[i]]++;
                sum += values[i];
                taken++;
            }
        }
        return sum;
    }
};