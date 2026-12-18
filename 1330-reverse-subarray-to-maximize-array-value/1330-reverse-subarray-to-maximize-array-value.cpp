class Solution {
public:
    int maxValueAfterReverse(vector<int>& nums) {
        int n = nums.size();
        long long base = 0;
        int gain = 0, mx = INT_MIN, mn = INT_MAX;
        for (int i = 0; i + 1 < n; i++) {
            int a = nums[i], b = nums[i + 1];
            base += abs(a - b);
            gain = max(gain, abs(nums[0] - b) - abs(a - b));
            gain = max(gain, abs(nums[n - 1] - a) - abs(a - b));
            mx = max(mx, min(a, b));
            mn = min(mn, max(a, b));
        }
        gain = max(gain, 2 * (mx - mn));
        return (int)(base + gain);
    }
};