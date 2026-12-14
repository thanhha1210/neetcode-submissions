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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode* cur = root;
        int p_val = p->val;
        int q_val = q->val;
        if (p_val > q_val) swap(p_val, q_val);  //p_val always < q_val
        while (true) {
            if (cur->val == p_val || cur->val == q_val || (cur->val > p_val && cur->val < q_val)) {
                return cur;
            }
            if (cur->val < p_val) {
                cur = cur->right;
            }
            else {
                cur = cur->left;
            }
        }
        return root;
    }
};
