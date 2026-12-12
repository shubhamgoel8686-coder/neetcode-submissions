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

    int diameter(TreeNode* root) {
        if(root == nullptr)
            return 0;

        int lheight = diameter(root->left);
        int rheight = diameter(root->right);

        result = max(result, lheight + rheight);
        return max(lheight, rheight) + 1;
    }

    int diameterOfBinaryTree(TreeNode* root) {
        diameter(root);
        return result;
    }
};
