class Solution {
public:
    TreeNode* sufficientSubset(TreeNode* root, int limit) {

        if(root == NULL) return NULL;

        // If current node is a leaf
        if(root->left == NULL && root->right == NULL) {
            if(root->val < limit) {
                return NULL;
            }
            return root;
        }

        // Go to left and right subtree
        root->left = sufficientSubset(root->left, limit - root->val);
        root->right = sufficientSubset(root->right, limit - root->val);

        // If both children are deleted
        if(root->left == NULL && root->right == NULL) {
            return NULL;
        }

        return root;
    }
};