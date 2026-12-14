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
    // idea - longest path can be max height / path from height(left) + height(right)
    int res = 0;

    int height(TreeNode* root) {
        if (root == nullptr) return 0;
        int right = height(root->right);
        int left = height(root->left);

        res = max(res, right + left);
        return max(left, right) + 1;
    }

    int diameterOfBinaryTree(TreeNode* root) {
       height(root);
       return res;
    }
};
