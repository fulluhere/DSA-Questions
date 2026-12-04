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


    unordered_map<TreeNode*, vector<int>>dp;

    void solve(TreeNode* root){
        if(root == NULL){
            return;
        }

        solve(root->left);
        solve(root->right);

        int notRob = 0;
        int rob = root->val;


        if(root->left != NULL){
            notRob += max(dp[root->left][0], dp[root->left][1]);
            rob += dp[root->left][0];
        }

        if(root->right != NULL){
            notRob += max(dp[root->right][0], dp[root->right][1]);
            rob += dp[root->right][0];
        }

        dp[root] = {notRob, rob};
    }
    
    int rob(TreeNode* root) {
        solve(root);

        if(root ==NULL){
            return 0;
        }

        return max(dp[root][0], dp[root][1]);
    }
};