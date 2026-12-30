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
    bool valid(TreeNode* root, int mi, int ma) {
        if(root == nullptr) {
            return true;
        }

        if(root->val <= mi || root->val >= ma)
            return false;

        return valid(root->left, mi, root->val) & valid(root->right, root->val, ma);
    }

    bool isValidBST(TreeNode* root) {
        if(root == nullptr)
            return true;

        return valid(root, INT_MIN, INT_MAX);
    }
};
