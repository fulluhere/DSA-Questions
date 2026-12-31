
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace __gnu_pbds;

class Solution {
public:
    typedef tree<
        pair<int,int>,
        null_type,
        less<pair<int,int>>,
        rb_tree_tag,
        tree_order_statistics_node_update
    > ordered_set;

    long long numberOfPairs(vector<int>& nums1, vector<int>& nums2, int diff) {
        long long ans = 0;
        int n = nums1.size();

        vector<int> v1(n);
        vector<int> v2(n);

        ordered_set st;

        for(int i = 0; i < n; i++) {
            v1[i] = nums1[i] - nums2[i];
            v2[i] = v1[i] + diff;
        }

        st.insert({v2[n-1], n-1});

        for(int i = n-2; i >= 0; i--) {

            // Count elements >= v1[i]
            int cnt = st.size() - st.order_of_key({v1[i], -1});

            ans += cnt;

            st.insert({v2[i], i});
        }

        return ans;
    }
};
