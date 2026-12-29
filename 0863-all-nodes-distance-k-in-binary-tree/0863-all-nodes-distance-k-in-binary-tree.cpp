/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
   unordered_map<TreeNode*,TreeNode*>parent;
   void makeparent(TreeNode* root,TreeNode* p){
    if(!root)return;
    parent[root]=p;
    makeparent(root->left,root);
    makeparent(root->right,root);
   }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        makeparent(root,nullptr);
        int dist=0;
        unordered_set<TreeNode*>st;
        queue<TreeNode*>q;
        q.push(target);
        st.insert(target);
        while(!q.empty()){
            if(dist==k){
                vector<int>ans;
                while(!q.empty()){
                    ans.push_back(q.front()->val);
                    q.pop();
                }
                return ans;
            }
            int n = q.size();
            for(int i=0;i<n;i++){
                TreeNode* node = q.front();
                q.pop();
                TreeNode* neighbours[]={
                    node->left,
                    node->right,
                    parent[node]
                };
                for(TreeNode* next:neighbours){
                    if(next && !st.count(next)){
                        st.insert(next);
                        q.push(next);
                    }
                }
            }
            dist++;
        }
        return {};
    }
};