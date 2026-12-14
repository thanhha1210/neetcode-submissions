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

    // BFS
    // int maxDepth(TreeNode* root) {
    //     if (!root) return 0;
    //     queue<TreeNode*> q;
    //     int level = 0;
    //     q.push(root);

    //     while (!q.empty()) {
    //         int k = q.size();
    //         while (k > 0) {
    //             k--;
    //             TreeNode* n = q.front();
    //             q.pop();
    //             if (n->left) q.push(n->left);
    //             if (n->right) q.push(n->right);
    //         }
    //         level++;
    //     }
    //     return level;
    // }

    // DFS
    int maxDepth(TreeNode* root) {
        if (!root) return 0;

        int res = 0;
        stack<pair<TreeNode*, int>> s;
        s.push({root, 1});

        while (!s.empty()) {
            auto node = s.top();
            s.pop();

            if (node.first->left)
                s.push({node.first->left, node.second + 1});

            if (node.first->right)
                s.push({node.first->right, node.second + 1});

            res = max(res, node.second);
        }

        return res;
    }

};
