class Solution {
public:
    int minimumMoves(string s) {
        int moves = 0, i = 0, n = s.size();
        while (i < n) {
            if (s[i] == 'X') { moves++; i += 3; }
            else i++;
        }
        return moves;
    }
};