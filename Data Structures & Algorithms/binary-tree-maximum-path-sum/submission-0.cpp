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
    int result = INT_MIN;

    int maxSum(TreeNode* root) {
        if(root == nullptr)
            return 0;

        int left = maxSum(root->left);
        int right = maxSum(root->right);

        result = max(result, max(left, right) + root->val);
        result = max(result, left + right + root->val);
        result = max(result, root->val);

        return max(root->val, max(left, right) + root->val);
    }

    int maxPathSum(TreeNode* root) {
        maxSum(root);
        return result;
    }
};
