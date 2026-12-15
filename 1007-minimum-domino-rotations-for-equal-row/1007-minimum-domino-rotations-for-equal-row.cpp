class Solution {
public:
    int check(int x, vector<int>& tops, vector<int>& bottoms) {
        int a = 0, b = 0, n = tops.size();
        for (int i = 0; i < n; i++) {
            if (tops[i] != x && bottoms[i] != x) return -1;
            if (tops[i] != x) a++;
            if (bottoms[i] != x) b++;
        }
        return min(a, b);
    }
    int minDominoRotations(vector<int>& tops, vector<int>& bottoms) {
        int r = check(tops[0], tops, bottoms);
        if (r != -1) return r;
        return check(bottoms[0], tops, bottoms);
    }
};