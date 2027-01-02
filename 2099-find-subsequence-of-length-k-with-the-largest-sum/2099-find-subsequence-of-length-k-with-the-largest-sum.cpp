class Solution {
public:
    vector<int> maxSubsequence(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> idx(n);
        iota(idx.begin(), idx.end(), 0);
        sort(idx.begin(), idx.end(), [&](int a, int b) {
            if (nums[a] != nums[b]) return nums[a] > nums[b];
            return a < b;
        });
        idx.resize(k);
        sort(idx.begin(), idx.end());
        vector<int> res;
        for (int i : idx) res.push_back(nums[i]);
        return res;
    }
};