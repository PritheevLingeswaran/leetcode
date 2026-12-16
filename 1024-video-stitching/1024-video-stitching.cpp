class Solution {
public:
    int videoStitching(vector<vector<int>>& clips, int time) {
        vector<int> far(time + 1, 0);
        for (auto& c : clips)
            if (c[0] <= time) far[c[0]] = max(far[c[0]], min(c[1], time));
        int cnt = 0, curEnd = 0, maxReach = 0;
        for (int i = 0; i < time; i++) {
            maxReach = max(maxReach, far[i]);
            if (i == curEnd) {
                if (maxReach <= i) return -1;
                cnt++;
                curEnd = maxReach;
            }
        }
        return curEnd >= time ? cnt : -1;
    }
};