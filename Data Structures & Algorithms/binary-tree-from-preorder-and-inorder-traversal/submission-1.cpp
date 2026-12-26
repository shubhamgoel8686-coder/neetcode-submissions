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
    unordered_map<int,int> mp;

    TreeNode* build(vector<int>& preorder, vector<int>& inorder, int preStart, int start, int end) {
        if(start > end) return nullptr;
        if(preStart >= preorder.size()) return nullptr;

        TreeNode* node = new TreeNode(preorder[preStart]);
        int index = mp[preorder[preStart]];

        node->left = build(preorder, inorder, preStart + 1, start, index - 1);
        node->right = build(preorder, inorder, preStart + index - start + 1, index + 1, end);

        return node;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for(int i=0; i<inorder.size(); i++) {
            mp[inorder[i]] = i;
        }

        return build(preorder, inorder, 0, 0, inorder.size() - 1);
    }
};
