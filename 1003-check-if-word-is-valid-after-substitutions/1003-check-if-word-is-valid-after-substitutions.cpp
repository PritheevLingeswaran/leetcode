class Solution {
public:
    bool isValid(string s) {
        string st;
        for (char c : s) {
            st.push_back(c);
            int n = st.size();
            if (n >= 3 && st.compare(n - 3, 3, "abc") == 0) st.resize(n - 3);
        }
        return st.empty();
    }
};