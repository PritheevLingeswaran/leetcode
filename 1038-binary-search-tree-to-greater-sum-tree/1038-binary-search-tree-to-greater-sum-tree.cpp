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
    int sum = 0;
    void go(TreeNode* node) {
        if (!node) return;
        go(node->right);
        sum += node->val;
        node->val = sum;
        go(node->left);
    }
    TreeNode* bstToGst(TreeNode* root) {
        sum = 0;
        go(root);
        return root;
    }
};