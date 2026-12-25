class Solution {
public:
    vector<double> sampleStats(vector<int>& count) {
        long long total = 0, sum = 0;
        int mn = -1, mx = -1, mode = 0;
        for (int i = 0; i < 256; i++) {
            if (count[i] == 0) continue;
            if (mn < 0) mn = i;
            mx = i;
            total += count[i];
            sum += (long long)i * count[i];
            if (count[i] > count[mode]) mode = i;
        }
        auto kth = [&](long long k) {
            long long acc = 0;
            for (int i = 0; i < 256; i++) {
                acc += count[i];
                if (acc >= k) return i;
            }
            return 255;
        };
        double median;
        if (total % 2 == 1) median = kth(total / 2 + 1);
        else median = (kth(total / 2) + kth(total / 2 + 1)) / 2.0;
        return {(double)mn, (double)mx, (double)sum / total, median, (double)mode};
    }
};