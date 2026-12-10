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
    int find(TreeNode *root, int mx){
        if(root==NULL)return 0;

        if(root->val >= mx){
            return 1+find(root->left, root->val)+find(root->right, root->val);
        }else{
            return find(root->left, mx)+find(root->right, mx);
        }
    }


    int goodNodes(TreeNode* root) {
        
        return find(root, INT_MIN);

    }
};
