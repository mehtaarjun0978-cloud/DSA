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
private:
    int diameter = 0 ;
    int height(TreeNode *root){
        if(root == nullptr ) return 0;

        int LHeight = height(root->left);
        int RHeight = height(root->right);

        if(LHeight + RHeight > diameter)
            diameter = LHeight + RHeight ;
        
        return 1 + std::max(LHeight , RHeight);
    }

public:
    int diameterOfBinaryTree(TreeNode* root) {
        height(root) ; 
        return diameter;
    }
};