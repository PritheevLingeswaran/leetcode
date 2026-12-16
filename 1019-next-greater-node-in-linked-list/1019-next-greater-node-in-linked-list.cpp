/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    vector<int> nextLargerNodes(ListNode* head) {
        vector<int> vals;
        for (ListNode* p = head; p; p = p->next) vals.push_back(p->val);
        int n = vals.size();
        vector<int> res(n, 0);
        vector<int> st;
        for (int i = 0; i < n; i++) {
            while (!st.empty() && vals[st.back()] < vals[i]) {
                res[st.back()] = vals[i];
                st.pop_back();
            }
            st.push_back(i);
        }
        return res;
    }
};