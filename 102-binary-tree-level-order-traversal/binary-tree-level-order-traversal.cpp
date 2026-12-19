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
    void lvlord(TreeNode* root,vector<vector<int>>&ans){
        if(root==NULL)return;
        queue<TreeNode*>q;
        vector<int>lvl;
        q.push(root);
        q.push(NULL);
        while(!q.empty()){
             TreeNode*cur = q.front();
             q.pop();
            if(cur==NULL){
                ans.push_back(lvl);
                lvl.clear();
                if(!q.empty())q.push(NULL);
            }else{
                lvl.push_back(cur->val);
            if(cur->left!=NULL){
                q.push(cur->left);
            }
            if(cur->right!=NULL){
                q.push(cur->right);
            }
            }
            

        }
    }
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>>ans;
        lvlord(root,ans);
        return ans;
        
    }
};