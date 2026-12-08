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
    int maxi(TreeNode* root,int greater){
        if(root==NULL)return 0;
        int g = (root->val >=greater) ? 1 : 0;
        int m =max(root->val,greater);
        return g+maxi(root->left,m)+maxi(root->right,m);
    }
    int goodNodes(TreeNode* root) {
        if(root==NULL)return 0;
        return maxi(root,root->val);
    }
};