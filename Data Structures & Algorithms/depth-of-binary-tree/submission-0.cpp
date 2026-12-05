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
    int ans = 0;

    int solve(TreeNode* root, int count){
        if(root == NULL){
            ans = max(ans, count);
            return ans;
        }

        solve(root->left, count+1);
        solve(root->right, count+1);
        return ans;

    }

    int maxDepth(TreeNode* root) {
        int count = 0;
        solve(root, count);
        return ans;
    }
};
