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
    TreeNode* solve(TreeNode* root){
        if(root == NULL){
            return NULL;
        }
        TreeNode* tempLeft;
        TreeNode* tempRight;
        if(root->left){
            tempLeft = root->left;
        }
        if(root->right){
            tempRight = root->right;
        }

        root->left = tempRight;
        root->right = tempLeft;

        solve(root->left);
        solve(root->right);
        return root;

    }

    TreeNode* invertTree(TreeNode* root) {
        TreeNode* ans = solve(root);
        return ans;
    }
};
