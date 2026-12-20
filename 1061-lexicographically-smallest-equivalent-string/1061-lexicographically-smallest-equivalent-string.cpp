class Solution {
public:
    int par[26];
    int find(int x) { return par[x] == x ? x : par[x] = find(par[x]); }
    string smallestEquivalentString(string s1, string s2, string baseStr) {
        for (int i = 0; i < 26; i++) par[i] = i;
        for (int i = 0; i < (int)s1.size(); i++) {
            int a = find(s1[i] - 'a'), b = find(s2[i] - 'a');
            if (a < b) par[b] = a;
            else if (b < a) par[a] = b;
        }
        string res = baseStr;
        for (auto& c : res) c = 'a' + find(c - 'a');
        return res;
    }
};