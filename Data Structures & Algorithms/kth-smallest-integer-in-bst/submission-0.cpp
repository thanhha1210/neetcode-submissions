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
    // go far left -> middle -> far right, put in vector
    
    int kthSmallest(TreeNode* root, int k) {
        stack<TreeNode*> st;
        TreeNode* cur = root;
        while (cur ||!st.empty()) {
            // go far left
            while (cur) {
                st.push(cur);
                cur = cur->left;
            }
            // handle current
            cur = st.top();
            st.pop();
            k--;
            if (k == 0) return cur->val;
            //move right
            cur = cur->right;
        }
        return -1;
    }
};
