class Solution {
public:
    int bulbSwitch(int n) {
        int r = (int)sqrt((double)n);
        while ((long long)(r + 1) * (r + 1) <= n) r++;
        while ((long long)r * r > n) r--;
        return r;
    }
};