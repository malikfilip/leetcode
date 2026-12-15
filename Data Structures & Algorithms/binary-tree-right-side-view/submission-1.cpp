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
    queue<TreeNode*> q;
public:
    vector<int> rightSideView(TreeNode* root) {
        //obican level order gde skidamo najdesniji element
        if(!root)return {};
        vector<int> ret;
        q.push(root);
        while(!q.empty()){
            int lvlSize = q.size();
            for(int i = 0; i < lvlSize;i++){
                TreeNode* cur = q.front();
                q.pop();
                if(i==0)ret.push_back(cur->val);
                if(cur->right)q.push(cur->right);
                if(cur->left)q.push(cur->left);
            }

        }
        return ret;
    }
    
};
