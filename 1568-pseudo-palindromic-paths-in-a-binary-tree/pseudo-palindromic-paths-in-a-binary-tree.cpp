
class Solution {
public:

    int ans = 0;
    int k[10] = {0};

    void DFS(TreeNode* root) {

        if(root == NULL) {
            return;
        }

        // Step 1: Add current node's value
        k[root->val]++;

        // Step 2: Check whether current node is a leaf
        if(root->left == NULL && root->right == NULL) {

            // Step 3: Count odd frequencies
            int d = 0;

            for(int i = 1; i <= 9; i++) {
                if(k[i] % 2 != 0) {
                    d++;
                }
            }

            // Step 4: Check palindrome condition
            if(d <= 1) {
                ans++;
            }
        }

        // Step 5: Visit left subtree
        DFS(root->left);

        // Step 6: Visit right subtree
        DFS(root->right);

        // Step 7: Backtracking
        k[root->val]--;
    }

    int pseudoPalindromicPaths(TreeNode* root) {

        DFS(root);

        return ans;
    }
};
