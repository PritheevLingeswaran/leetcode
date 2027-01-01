class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        int total = 0;
        for (int i = 0; i < (int)tickets.size(); i++)
            total += min(tickets[i], i <= k ? tickets[k] : tickets[k] - 1);
        return total;
    }
};