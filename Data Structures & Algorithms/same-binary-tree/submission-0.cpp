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
    bool res = true;

    void isSameTreeRec(TreeNode* p, TreeNode* q) {
        if (!p && !q) return;

        if (!p || !q || p->val != q->val) {
            res = false;
            return;
        }

        isSameTreeRec(p->left, q->left);
        isSameTreeRec(p->right, q->right);
    }

    bool isSameTree(TreeNode* p, TreeNode* q) {
        res = true;
        isSameTreeRec(p, q);
        return res;
    }
};