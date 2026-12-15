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
    int i = 0;
    TreeNode* build(vector<int>& p, int bound) {
        if (i == (int)p.size() || p[i] > bound) return nullptr;
        TreeNode* node = new TreeNode(p[i++]);
        node->left = build(p, node->val);
        node->right = build(p, bound);
        return node;
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        i = 0;
        return build(preorder, INT_MAX);
    }
};