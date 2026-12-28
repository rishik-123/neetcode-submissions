class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if (root == nullptr) return ans;
        queue<TreeNode*> q;
        //pushing root to queue
        q.push(root);
        while (!q.empty()) {
            //store size of all levels
            int levelSize = q.size();
            vector<int> currentLevel;
            for (int i = 0; i < levelSize; i++) {
                //poping first level
                TreeNode* node = q.front();
                q.pop();
                currentLevel.push_back(node->val);
                //check its left child
                if (node->left != nullptr) q.push(node->left);
                //checking its right child
                if (node->right != nullptr) q.push(node->right);}ans.push_back(currentLevel);}return ans;}};