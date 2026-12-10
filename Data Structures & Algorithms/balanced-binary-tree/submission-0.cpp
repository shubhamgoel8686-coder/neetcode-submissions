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
    bool result = true;
    int solution(TreeNode* root) {
        if(root == nullptr)
            return 0;

        int lheight = solution(root->left);
        int rheight = solution(root->right);

        if(abs(lheight - rheight) > 1) {
            result = false;
        }

        return max(lheight, rheight) + 1;
    }

    bool isBalanced(TreeNode* root) {
        solution(root);
        return result;
    }
};
