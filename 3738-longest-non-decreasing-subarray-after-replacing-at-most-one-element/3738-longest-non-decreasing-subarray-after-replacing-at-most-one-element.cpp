class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> pre(n, 1), suf(n, 1);
        for (int i = 1; i < n; i++)
            if (nums[i] >= nums[i - 1]) pre[i] = pre[i - 1] + 1;
        for (int i = n - 2; i >= 0; i--)
            if (nums[i] <= nums[i + 1]) suf[i] = suf[i + 1] + 1;
        int best = 1;
        for (int i = 0; i < n; i++) {
            best = max(best, pre[i]);
            if (i > 0) best = max(best, pre[i - 1] + 1);
            if (i + 1 < n) best = max(best, suf[i + 1] + 1);
            if (i > 0 && i + 1 < n && nums[i - 1] <= nums[i + 1])
                best = max(best, pre[i - 1] + suf[i + 1] + 1);
        }
        return best;
    }
};