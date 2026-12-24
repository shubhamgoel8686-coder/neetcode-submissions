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
    int result = 0;

    void maxNodeOfTree(TreeNode* root, int ma) {
        if(root == nullptr) {
            return;
        }

        if(root->val >= ma) {
            result++;
        }

        ma = max(ma, root->val);

        maxNodeOfTree(root->left, ma);
        maxNodeOfTree(root->right, ma);

        return;
    }

    int goodNodes(TreeNode* root) {
        maxNodeOfTree(root, INT_MIN);
        return result;
    }
};
