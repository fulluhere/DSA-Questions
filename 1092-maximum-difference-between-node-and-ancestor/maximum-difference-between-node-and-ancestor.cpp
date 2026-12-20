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
    

    void solve(TreeNode* root, int mini, int maxi, int &ans){
        if(root==nullptr){
            return;
        }
        ans = max({ans, abs(root->val-maxi), abs(root->val-mini)});

        mini = min(mini, root->val);
        maxi = max(maxi, root->val);
        solve(root->left, mini, maxi, ans);
        solve(root->right, mini, maxi, ans);

    }

    int maxAncestorDiff(TreeNode* root) {
        int ans = 0;
        solve(root, root->val, root->val, ans);
        return ans;
    }
};