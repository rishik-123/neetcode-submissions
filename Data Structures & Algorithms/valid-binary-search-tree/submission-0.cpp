class Solution {
public:
    bool dfs(TreeNode* root, long minVal, long maxVal) {
        if (root == nullptr) return true;

        // Current node must strictly stay inside (minVal, maxVal)
        if (root->val <= minVal || root->val >= maxVal) {
            return false;
        }

        // Left subtree: upper bound becomes root->val
        // Right subtree: lower bound becomes root->val
        return dfs(root->left, minVal, root->val) && 
               dfs(root->right, root->val, maxVal);
    }

    bool isValidBST(TreeNode* root) {
        return dfs(root, LONG_MIN, LONG_MAX);
    }
};
