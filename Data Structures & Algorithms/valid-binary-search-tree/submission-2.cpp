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
    bool isValidBST(TreeNode* root) {
        if (!root) return true;
        queue<pair<TreeNode*, pair<int, int>>> q; 
        q.push({root, {INT32_MIN, INT32_MAX}});
        while (!q.empty()) {
            auto n = q.front(); q.pop();
            TreeNode* p = n.first;
            int l = n.second.first, r = n.second.second;
            if (!(p->val > l && p->val < r)) return false;
            if (p->left) q.push({p->left, {l, p->val}});
            if (p->right) q.push({p->right, {p->val, r}});
        }
        return true;
    }
};
