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
    // recursion
    // int maxDepth(TreeNode* root) {
    //     if (root == nullptr) return 0;
    //     return max(maxDepth(root->left), maxDepth(root->right)) + 1;
    // }

    // DFS
    int maxDepth(TreeNode* root) {
        if (!root) return 0;
        queue<TreeNode*> q;
        int level = 0;
        q.push(root);

        while (!q.empty()) {
            int k = q.size();
            while (k > 0) {
                k--;
                TreeNode* n = q.front();
                q.pop();
                if (n->left) q.push(n->left);
                if (n->right) q.push(n->right);
            }
            level++;
        }
        return level;
    }

    // BFS

};
