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
    int goodNodes(TreeNode* root) {
        if (!root) return 0;
        int k = 0;
        queue<pair<TreeNode*, int>> q; 
        q.push({root, -INT32_MAX});
        while (!q.empty()) {
            auto n = q.front();
            q.pop();
            if (n.first->val >= n.second) k++;
            if (n.first->left) q.push({n.first->left, max(n.second, n.first->val)});
            if (n.first->right) q.push({n.first->right, max(n.second, n.first->val)});
        }
        return k;
    }
};
