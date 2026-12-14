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
    int maxDepthRec(TreeNode* root) {
        if (root == nullptr) return 0;
        if (root->right == nullptr) {
            return maxDepthRec(root->left) + 1;
        }
        if (root->left == nullptr) {
            return maxDepthRec(root->right) + 1;
        }
        return max(maxDepthRec(root->left), maxDepthRec(root->right)) + 1;
    }
    int maxDepth(TreeNode* root) {
        return maxDepthRec(root);
    }
};
