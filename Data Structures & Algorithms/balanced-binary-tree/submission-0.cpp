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
    bool isBalanced(TreeNode* root) {
        if(!root)return true;
        bool ret = true;
        goUp(root,ret);
        return ret;
        
    }
    int goUp(TreeNode* n,bool& balanced){
        if(!n)return 0;
        int longestPathR = goUp(n->right,balanced);
        int longestPathL = goUp(n->left,balanced);
        if(abs(longestPathR - longestPathL)>1)balanced = false;
        
        return max(longestPathR,longestPathL) + 1;
    }
};
