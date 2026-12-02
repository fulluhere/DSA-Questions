class Solution {
public:
    int widthOfBinaryTree(TreeNode* root) {
        if (root == nullptr) return 0;

        deque<pair<TreeNode*, unsigned long long>>q;
        q.push_back({root, 0});

        unsigned long long ans = 1;

        while(!q.empty()){
            int l = q.size();
            unsigned long long start = q.front().second;
            unsigned long long first = 0, last =0;
            for(int i=0; i<l; i++){
                auto [cur, idx] = q.front();
                q.pop_front();

                idx -= start;
                if(i==0) first = idx;
                if(i==l-1) last = idx;

                if(cur->left)
                    q.push_back({cur->left, 2*idx});

                if(cur->right)
                    q.push_back({cur->right, 2*idx+1});
            }

            ans = max(ans, last-first+1);
        }
        return ans;
    }
};