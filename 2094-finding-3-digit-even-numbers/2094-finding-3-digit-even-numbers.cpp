class Solution {
public:
    vector<int> findEvenNumbers(vector<int>& digits) {
        int cnt[10] = {0};
        for (int d : digits) cnt[d]++;
        vector<int> res;
        for (int n = 100; n < 1000; n += 2) {
            int c[10] = {0};
            int x = n;
            while (x > 0) { c[x % 10]++; x /= 10; }
            bool ok = true;
            for (int d = 0; d < 10; d++) if (c[d] > cnt[d]) { ok = false; break; }
            if (ok) res.push_back(n);
        }
        return res;
    }
};