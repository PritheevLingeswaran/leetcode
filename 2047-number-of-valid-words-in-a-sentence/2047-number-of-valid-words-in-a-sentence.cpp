class Solution {
public:
    bool valid(const string& w) {
        int n = w.size(), hyphens = 0;
        for (int i = 0; i < n; i++) {
            char c = w[i];
            if (isdigit(c)) return false;
            if (c == '-') {
                hyphens++;
                if (hyphens > 1) return false;
                if (i == 0 || i == n - 1) return false;
                if (!islower(w[i - 1]) || !islower(w[i + 1])) return false;
            } else if (c == '!' || c == '.' || c == ',') {
                if (i != n - 1) return false;
            }
        }
        return true;
    }
    int countValidWords(string sentence) {
        stringstream ss(sentence);
        string w;
        int cnt = 0;
        while (ss >> w) if (valid(w)) cnt++;
        return cnt;
    }
};