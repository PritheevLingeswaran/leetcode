class Solution {
public:
    vector<int> numMovesStonesII(vector<int>& stones) {
        sort(stones.begin(), stones.end());
        int n = stones.size();
        int mx = max(stones[n - 1] - stones[1], stones[n - 2] - stones[0]) - (n - 2);
        int mn = n, i = 0;
        for (int j = 0; j < n; j++) {
            while (stones[j] - stones[i] + 1 > n) i++;
            int cnt = j - i + 1;
            int cost;
            if (cnt == n - 1 && stones[j] - stones[i] + 1 == n - 1) cost = 2;
            else cost = n - cnt;
            mn = min(mn, cost);
        }
        return {mn, mx};
    }
};