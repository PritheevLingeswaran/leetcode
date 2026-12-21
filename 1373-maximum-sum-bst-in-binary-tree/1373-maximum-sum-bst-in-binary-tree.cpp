/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    struct Info { bool bst; int mn, mx, sum; };
    int best = 0;
    Info go(TreeNode* node) {
        if (!node) return {true, INT_MAX, INT_MIN, 0};
        Info l = go(node->left), r = go(node->right);
        if (l.bst && r.bst && l.mx < node->val && node->val < r.mn) {
            int s = l.sum + r.sum + node->val;
            best = max(best, s);
            return {true, min(l.mn, node->val), max(r.mx, node->val), s};
        }
        return {false, 0, 0, 0};
    }
    int maxSumBST(TreeNode* root) {
        best = 0;
        go(root);
        return best;
    }
};