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
    bool isValid(TreeNode* root, long min_val, long max_val) {
        if(root == nullptr) return true;

        if(root->val <= min_val || root->val >= max_val) return false;

        bool left_check = isValid(root->left, min_val, root->val);
        bool right_check = isValid(root->right, root->val, max_val);

        return left_check && right_check;
    }

    bool isValidBST(TreeNode* root) {
       return isValid(root, LONG_MIN, LONG_MAX);
    }
};