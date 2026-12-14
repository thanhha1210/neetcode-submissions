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
    void invertTreeRecurse(TreeNode* root) {
        if (root == nullptr || (root->left == nullptr && root->right == nullptr)) return;
        TreeNode* temp = root->left;
        root->left = root->right;
        root->right = temp;
        invertTreeRecurse(root->right);
        invertTreeRecurse(root->left);
    }
    TreeNode* invertTree(TreeNode* root) {
        invertTreeRecurse(root);
        return root;
    }
};
