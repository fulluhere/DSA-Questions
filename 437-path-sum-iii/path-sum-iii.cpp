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
    unordered_map<long long, int>freq;
    int ans = 0;

    void DFS(TreeNode* node, long long sum, int tar){
        if(node==NULL){
            return;
        }

        sum += node->val;
        ans += freq[sum - tar];
        freq[sum]++;

        DFS(node->left, sum, tar);
        DFS(node->right, sum, tar);

        freq[sum]--;

    }
    int pathSum(TreeNode* root, int targetSum) {
        freq.clear();
        ans = 0;
        freq[0] = 1;

        DFS(root, 0, targetSum);

        return ans;
    }
};