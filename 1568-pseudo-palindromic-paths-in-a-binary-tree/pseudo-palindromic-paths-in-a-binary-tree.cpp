class Solution {
public:
    int res = 0;

    void DFS(TreeNode* root, unordered_map<int,int>& mp) {

        if(root == nullptr) {
            return;
        }

        mp[root->val]++;

        if(root->left == nullptr && root->right == nullptr) {

            int cnt = 0;

            for(auto it : mp) {
                if(it.second % 2 != 0) {
                    cnt++;
                }
            }

            if(cnt <= 1) {
                res++;
            }
        }

        DFS(root->left, mp);
        DFS(root->right, mp);

        // Backtracking
        mp[root->val]--;
    }

    int pseudoPalindromicPaths(TreeNode* root) {

        res = 0;

        unordered_map<int,int> mp;

        DFS(root, mp);

        return res;
    }
};