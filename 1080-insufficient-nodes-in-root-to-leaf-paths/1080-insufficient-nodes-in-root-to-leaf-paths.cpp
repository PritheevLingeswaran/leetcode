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
    TreeNode* go(TreeNode* node, int sum, int limit) {
        if (!node) return nullptr;
        sum += node->val;
        if (!node->left && !node->right) return sum < limit ? nullptr : node;
        node->left = go(node->left, sum, limit);
        node->right = go(node->right, sum, limit);
        return (node->left || node->right) ? node : nullptr;
    }
    TreeNode* sufficientSubset(TreeNode* root, int limit) {
        return go(root, 0, limit);
    }
};