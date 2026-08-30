/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> result;
        // base case
        if (root == nullptr)
            return result;

        queue<TreeNode*> q;
        q.push(root);
        bool LefttoRight = true;

        while (!q.empty()) {
            int size = q.size();

            vector<int> current_level(size);

            for (int i = 0; i < size; i++) {
                TreeNode* node = q.front();
                q.pop();

                // find position to fill the value
                int index = LefttoRight ? i : (size - 1 - i);

                current_level[index] = node->val;

                if (node->left)
                    q.push(node->left);
                if (node->right)
                    q.push(node->right);
            }

            // after this level
            LefttoRight = (!LefttoRight);
            result.push_back(current_level);
        }
        return result;
    }
};