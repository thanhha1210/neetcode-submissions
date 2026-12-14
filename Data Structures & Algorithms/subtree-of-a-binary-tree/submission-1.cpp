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
    bool res = false;
    bool sameTree(TreeNode* root1, TreeNode* root2) {
        if (!root1 && !root2) return true;
        if (!root1 || !root2) return false;

        if (!root1 || (root1->val != root2->val)) return false;
        if (root1->val == root2->val) {
            return sameTree(root1->left,root2->left) 
                && sameTree(root1->right, root2->right);
        }
    }

    void recCur(TreeNode* root, TreeNode* subroot) {
        if (!root) return;
        if (root->val == subroot->val && sameTree(root, subroot))
            res = true;
        recCur(root->left, subroot);
        recCur(root->right, subroot);
    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if (!subRoot) return true;
        if (!root) return false;
        recCur(root, subRoot);
        return res;
    }
};
