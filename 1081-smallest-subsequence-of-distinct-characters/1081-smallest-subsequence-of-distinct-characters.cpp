class Solution {
public:
    string smallestSubsequence(string s) {
        int last[26], inStack[26] = {0};
        for (int i = 0; i < (int)s.size(); i++) last[s[i] - 'a'] = i;
        string st;
        for (int i = 0; i < (int)s.size(); i++) {
            int c = s[i] - 'a';
            if (inStack[c]) continue;
            while (!st.empty() && st.back() > s[i] && last[st.back() - 'a'] > i) {
                inStack[st.back() - 'a'] = 0;
                st.pop_back();
            }
            st.push_back(s[i]);
            inStack[c] = 1;
        }
        return st;
    }
};