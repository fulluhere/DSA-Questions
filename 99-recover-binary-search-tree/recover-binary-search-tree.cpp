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
    TreeNode* fst= nullptr;
    TreeNode* sec = nullptr;
    TreeNode* prev = nullptr;

    void solve(TreeNode* root){
        if(root==nullptr){
            return;
        }
        
        solve(root->left);
        if(prev != nullptr && prev->val>root->val){
            if(fst == nullptr){
                fst = prev;
            }

            sec = root;
        }

        prev = root;
        solve(root->right);


    }
    void recoverTree(TreeNode* root) {
        solve(root);
        
        swap(fst->val, sec->val);
    }
};