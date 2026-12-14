class Solution {
public:
    string largestMultipleOfThree(vector<int>& digits) {
        int cnt[10] = {0}, sum = 0;
        for (int d : digits) { ++cnt[d]; sum += d; }
        int rem = sum % 3;
        auto removeOne = [&](int r) {
            for (int d = 0; d <= 9; ++d)
                if (d % 3 == r && cnt[d]) { --cnt[d]; return true; }
            return false;
        };
        if (rem) {
            if (!removeOne(rem)) { removeOne(3 - rem); removeOne(3 - rem); }
        }
        string res;
        for (int d = 9; d >= 0; --d) res.append(cnt[d], char('0' + d));
        if (!res.empty() && res[0] == '0') return "0";
        return res;
    }
};