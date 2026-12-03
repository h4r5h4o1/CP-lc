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
    int maxDepth(TreeNode* root) {
        if(root == NULL) return 0;
        else{
            int l = maxDepth(root->left);
            int r = maxDepth(root->right);
            return 1+max(l, r);
        }
        return 0;
    }
    int dd(TreeNode* root){
        if(root == NULL) return 0;
        else{
            int l = maxDepth(root->left);
            int r = maxDepth(root->right);
            return l+r;
        }
        return 0;
    }
    int diameterOfBinaryTree(TreeNode* root) {
        if(root == NULL) return 0;
        else{
            int a = dd(root);
            int b = diameterOfBinaryTree(root->left);
            int c = diameterOfBinaryTree(root->right);
            return max(max(a, b), c);
        }
        return 0;
    }
};