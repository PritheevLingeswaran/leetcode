class Solution {
public:
    string baseNeg2(int n) {
        if (n == 0) return "0";
        string s;
        while (n != 0) {
            int r = n & 1;
            s.push_back('0' + r);
            n = -((n - r) / 2);
        }
        reverse(s.begin(), s.end());
        return s;
    }
};