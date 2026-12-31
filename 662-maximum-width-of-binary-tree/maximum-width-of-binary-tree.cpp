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
    int widthOfBinaryTree(TreeNode* root) {
        queue<pair<TreeNode*,unsigned long long>>q;
        q.push({root,0});
        int ans = 0;
        while(!q.empty()){
            int cursize =  q.size();
            unsigned long long st = q.front().second;
            unsigned long long end = q.back().second;
            ans = max(ans,(int)(end-st+1));
            for(int i = 0 ;i<cursize;i++){
                auto cur = q.front();
                q.pop();
                if(cur.first->left)q.push({cur.first->left,cur.second*2+1});
                if(cur.first->right)q.push({cur.first->right,cur.second*2+2});

                
            
            }
        }
        return ans;

        
    }
};