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
    void aa(vector<TreeNode*> nodes, vector<vector<int>> &ans){
        if(nodes.empty()) return;
        vector<TreeNode*> n;
        vector<int> a;
        for(int i = 0; i < nodes.size(); i++){
            a.push_back(nodes[i]->val);
            if(nodes[i]->left != NULL){
                n.push_back(nodes[i]->left);
            }
            if(nodes[i]->right != NULL){
                n.push_back(nodes[i]->right);
            }
        }
        ans.push_back(a);
        aa(n, ans);
    }
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<TreeNode*> p;
        p.push_back(root);
        vector<vector<int>> ans;
        if(root == NULL) return ans;
        aa(p, ans);
        return ans;
    }
};