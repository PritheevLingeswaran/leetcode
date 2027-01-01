class Solution {
public:
    int countVowelSubstrings(string word) {
        int n = word.size(), res = 0;
        auto isV = [](char c) { return c=='a'||c=='e'||c=='i'||c=='o'||c=='u'; };
        for (int i = 0; i < n; i++) {
            int mask = 0;
            for (int j = i; j < n && isV(word[j]); j++) {
                mask |= 1 << (word[j] - 'a');
                if (mask == ((1<<0)|(1<<4)|(1<<8)|(1<<14)|(1<<20))) res++;
            }
        }
        return res;
    }
};