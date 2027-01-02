class Solution {
public:
    int countPoints(string rings) {
        int mask[10] = {0};
        for (int i = 0; i + 1 < (int)rings.size(); i += 2) {
            char c = rings[i];
            int rod = rings[i + 1] - '0';
            if (c == 'R') mask[rod] |= 1;
            else if (c == 'G') mask[rod] |= 2;
            else mask[rod] |= 4;
        }
        int res = 0;
        for (int i = 0; i < 10; i++) if (mask[i] == 7) res++;
        return res;
    }
};