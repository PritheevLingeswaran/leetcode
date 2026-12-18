class Solution {
public:
    vector<long long> coef;
    vector<char> lead;
    bool used[10];
    int m;
    bool dfs(int idx, long long sum) {
        if (idx == m) return sum == 0;
        for (int d = 0; d < 10; d++) {
            if (used[d]) continue;
            if (d == 0 && lead[idx]) continue;
            used[d] = true;
            if (dfs(idx + 1, sum + coef[idx] * d)) { used[d] = false; return true; }
            used[d] = false;
        }
        return false;
    }
    bool isSolvable(vector<string>& words, string result) {
        long long c[26] = {0};
        bool isLead[26] = {false}, present[26] = {false};
        for (auto& w : words) {
            long long p = 1;
            for (int i = (int)w.size() - 1; i >= 0; i--) {
                c[w[i] - 'A'] += p;
                p *= 10;
                present[w[i] - 'A'] = true;
            }
            if (w.size() > 1) isLead[w[0] - 'A'] = true;
        }
        {
            long long p = 1;
            for (int i = (int)result.size() - 1; i >= 0; i--) {
                c[result[i] - 'A'] -= p;
                p *= 10;
                present[result[i] - 'A'] = true;
            }
            if (result.size() > 1) isLead[result[0] - 'A'] = true;
        }
        for (int i = 0; i < 26; i++)
            if (present[i]) { coef.push_back(c[i]); lead.push_back(isLead[i]); }
        m = coef.size();
        if (m > 10) return false;
        memset(used, 0, sizeof(used));
        return dfs(0, 0);
    }
};