class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> on(101, 0);
        for (int b : bulbs) on[b] ^= 1;
        vector<int> res;
        for (int i = 1; i <= 100; i++) if (on[i]) res.push_back(i);
        return res;
    }
};