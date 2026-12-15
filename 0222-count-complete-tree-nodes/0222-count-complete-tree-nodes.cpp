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
int height(TreeNode* root,int id){
    if(root==NULL)return 0;
    int h=0;
    while(root){
        h++;
        if(id==0)root=root->left;
        else root=root->right;
    }
    return h;
}
    int countNodes(TreeNode* root) {
        if(root==NULL)return 0;
        int left = height(root,0);
        int right = height(root,1);
        if(left==right){
            return (1<<left)-1;
        }
        int l = countNodes(root->left);
        int r= countNodes(root->right);
        return 1+l+r;
    }
};