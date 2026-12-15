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
    string serailize(TreeNode* root) {
        if(root == nullptr) {
            return "#";
        }

        string result = "$";
        result += to_string(root->val);
        result += serailize(root->left);
        result += serailize(root->right);

        return result;
    }

    vector<int> computeLcs(string pattern) {
        vector<int> lcs;
        int size = pattern.size();
        lcs.resize(size, 0);
        int j=0, i=1;

        while(i < size) {
            if(pattern[i] == pattern[j]) {
                lcs[i] = j+1;
                j++;
                i++;
            } else {
                if(j != 0) {
                    j = lcs[j-1];
                } else {
                    i++;
                }
            }
        }
        
        return lcs;
    }

    bool patternMatch(string a, string pattern) {
        vector<int> lcs = computeLcs(pattern);
        int j=0,i=0;

        while(i < a.size() && j < pattern.size()) {
            if(a[i] == pattern[j]) {
                i++;
                j++;
            } else {
                if(j!=0)
                    j = lcs[j-1];
                else
                    i++;
            }

            if(j == pattern.size())
                return true;
        }

        return false;
    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        string fullTree = serailize(root);
        string subTree = serailize(subRoot);

        return patternMatch(fullTree, subTree);
    }
};
