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
private : 
    int maxSum = std::numeric_limits<int>::min();
    int sum( TreeNode *root){
        // base case 
        if(root == nullptr) return 0 ;

        // Filter out negative paths by taking the max with 0
        int LSum = std::max(0, sum(root->left));
        int RSum = std::max(0, sum(root->right));

        if(LSum + RSum + root->val > maxSum)
            maxSum = LSum + RSum + root->val ;
        
        return (root->val + std::max(LSum,RSum))  ;

    }
public:
    int maxPathSum(TreeNode* root) {
        sum(root);
        return maxSum;
    }
};