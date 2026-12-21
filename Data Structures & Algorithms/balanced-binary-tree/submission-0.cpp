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
int balanced(TreeNode* root){
    if(root==nullptr){return 0;}
    //if left side is unbalanced
    int left=balanced(root->left);
    if(left==-1){return -1;}
    //if right tree is unbalanced
    int right=balanced(root->right);
    if(right==-1){return -1;}
    //whole tree unbalance
    if(abs(left-right)>1){return -1;}
    return 1+max(left,right);
}
    bool isBalanced(TreeNode* root) {
        return balanced(root)!=-1;
    }
};
