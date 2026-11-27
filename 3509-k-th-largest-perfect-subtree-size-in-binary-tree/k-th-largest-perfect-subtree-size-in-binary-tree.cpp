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
    vector<int>ans;

    pair<int, int>  dfs(TreeNode* root){
        if(root==nullptr){

            return {0, 0};

        }



        auto left = dfs(root->left);
        auto right = dfs(root->right);

        if(left.first == -1 || right.first == -1 || left.first != right.first){
           return {-1, 0}; 
        }

        int height = left.first + 1;
        int size = left.second + right.second + 1;

        ans.push_back(size);

        return {height, size};

    }
    int kthLargestPerfectSubtree(TreeNode* root, int k) {
        dfs(root);

        sort(ans.rbegin(), ans.rend());

        if(ans.size()<k){
            return -1;
        }

        return ans[k-1];
    }
};