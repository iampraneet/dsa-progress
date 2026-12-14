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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root == nullptr || root == p || root == q) {
            return root;
        }

        TreeNode* left_report = lowestCommonAncestor(root->left, p, q);
        TreeNode* right_report = lowestCommonAncestor(root->right, p, q);

        if(left_report != nullptr && right_report != nullptr) {
            return root;
        }

        return (left_report != nullptr) ? left_report : right_report; 
    }
};