class Solution {
public:
    int helper(vector<int>& p, int a, int b) {
        int n = p.size() - 1, best = 0, maxA = 0;
        for (int i = a + b; i <= n; i++) {
            maxA = max(maxA, p[i - b] - p[i - b - a]);
            best = max(best, maxA + p[i] - p[i - b]);
        }
        return best;
    }
    int maxSumTwoNoOverlap(vector<int>& nums, int firstLen, int secondLen) {
        vector<int> p(nums.size() + 1, 0);
        for (int i = 0; i < (int)nums.size(); i++) p[i + 1] = p[i] + nums[i];
        return max(helper(p, firstLen, secondLen), helper(p, secondLen, firstLen));
    }
};