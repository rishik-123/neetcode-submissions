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
    TreeNode* invertTree(TreeNode* root) {
        //if root=0;
        if(root==nullptr){return nullptr;}
        //swap left and right
        swap(root->left,root->right);
        //call same function to invert other->recursion
        invertTree(root->left);
        invertTree(root->right);
        return root;
    }
};
