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
    void inorder(vector<pair<int , TreeNode*>> &v, TreeNode* root){
        if(root == NULL) return;
        inorder(v, root->left);
        v.push_back({root->val, root});
        inorder(v, root->right);
        return;
    }
    void recoverTree(TreeNode* root) {
        vector<pair<int , TreeNode*>> v;
        inorder(v, root);
        int l = -1, r = -1;
        for(int i = 0; i < v.size(); i++){
            for(int j = 0; j < v.size()-1; j++){
                if(v[j].first > v[j+1].first){
                l = j;
                r = j+1;
                int temp = v[l].first;
        (v[l].second)->val = (v[r].first);
        (v[r].second)->val = temp;
        v[l].first = v[r].first;
        v[r].first = temp;
            }
            }
        }
        return;
    }
};