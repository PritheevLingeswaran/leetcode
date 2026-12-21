class Solution {
public:
    string a, b;
    int n, m;
    static const int OFF = 10000;
    vector<char> memo;
    int idx(int i, int j, int d) { return (i * (m + 1) + j) * (2 * OFF + 1) + d + OFF; }
    bool f(int i, int j, int d) {
        if (i == n && j == m) return d == 0;
        char& r = memo[idx(i, j, d)];
        if (r) return r == 1;
        bool ok = false;
        if (i < n && isdigit(a[i])) {
            int num = 0;
            for (int k = i; k < n && k < i + 3 && isdigit(a[k]) && !ok; k++) {
                num = num * 10 + (a[k] - '0');
                ok = f(k + 1, j, d + num);
            }
        }
        if (!ok && j < m && isdigit(b[j])) {
            int num = 0;
            for (int k = j; k < m && k < j + 3 && isdigit(b[k]) && !ok; k++) {
                num = num * 10 + (b[k] - '0');
                ok = f(i, k + 1, d - num);
            }
        }
        if (!ok) {
            if (d > 0) {
                if (j < m && !isdigit(b[j])) ok = f(i, j + 1, d - 1);
            } else if (d < 0) {
                if (i < n && !isdigit(a[i])) ok = f(i + 1, j, d + 1);
            } else {
                if (i < n && j < m && !isdigit(a[i]) && !isdigit(b[j]) && a[i] == b[j]) ok = f(i + 1, j + 1, 0);
            }
        }
        r = ok ? 1 : 2;
        return ok;
    }
    bool possiblyEquals(string s1, string s2) {
        a = s1; b = s2; n = a.size(); m = b.size();
        memo.assign((size_t)(n + 1) * (m + 1) * (2 * OFF + 1), 0);
        return f(0, 0, 0);
    }
};