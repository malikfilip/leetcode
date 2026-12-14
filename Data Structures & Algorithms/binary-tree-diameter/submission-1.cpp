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
    int diameterOfBinaryTree(TreeNode* root) {
        int longestPath = 0;
        goUp(root,longestPath);
        return longestPath;
    }
    int goUp(TreeNode* n,int& maxPath){
        if(!n)return 0;
        
        int longestPathR = goUp(n->right,maxPath);
        int longestPathL = goUp(n->left,maxPath);
        maxPath = max(maxPath,longestPathL+longestPathR);
        return max(longestPathR,longestPathL) + 1;
    }
};
