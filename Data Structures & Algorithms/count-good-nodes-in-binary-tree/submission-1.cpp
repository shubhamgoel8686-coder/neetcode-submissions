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
        if(root == nullptr)
            return 0;

        queue<pair<TreeNode*, int> > q;
        q.push({root, INT_MIN});
        int result = 0;

        while(!q.empty()) {
            int c = q.size();

            while(c--) {
                TreeNode* node = q.front().first;
                int value = q.front().second;
                q.pop();

                if(node->val >= value) {
                    result++;
                }

                if(node->left != nullptr) {
                    q.push({node->left, max(value, node->val)});
                }

                if(node->right != nullptr) {
                    q.push({node->right, max(value, node->val)});
                }
            }
        }

        return result;

    }
};
