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
    vector<int> rightSideView(TreeNode* root) {
            vector<int> res;
            queue<TreeNode*> q;
            if (!root) return res;
            q.push(root);
            while (!q.empty()) {
                int size = q.size();
                int temp;
                while (size > 0) {
                    TreeNode* n = q.front();
                    q.pop();
                    size--;
                    temp = n->val;
                    if (n->left) q.push(n->left);
                    if (n->right) q.push(n->right);
                }
                res.push_back(temp);
            }
            return res;
    }
};
