class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        unordered_map<string,int> a, b;
        for (auto& w : words1) a[w]++;
        for (auto& w : words2) b[w]++;
        int res = 0;
        for (auto& kv : a)
            if (kv.second == 1 && b.count(kv.first) && b[kv.first] == 1) res++;
        return res;
    }
};