class Solution {
public:
    vector<int> rearrangeBarcodes(vector<int>& barcodes) {
        unordered_map<int,int> freq;
        for (int b : barcodes) freq[b]++;
        vector<pair<int,int>> items;
        for (auto& kv : freq) items.push_back({kv.second, kv.first});
        sort(items.rbegin(), items.rend());
        int n = barcodes.size(), pos = 0;
        vector<int> res(n);
        for (auto& it : items) {
            for (int c = 0; c < it.first; c++) {
                if (pos >= n) pos = 1;
                res[pos] = it.second;
                pos += 2;
            }
        }
        return res;
    }
};