class Solution {
public:
    int furthestBuilding(vector<int>& ht, int br, int la) {
        int n = ht.size();

        priority_queue<int, vector<int>, greater<int>> pq;

        for(int i = 1; i < n; i++) {
            if(ht[i] > ht[i-1]) {
                int diff = ht[i] - ht[i-1];

                pq.push(diff);

                if(pq.size() > la) {
                    br -= pq.top();
                    pq.pop();
                }

                if(br < 0) {
                    return i-1;
                }
            }
        }

        return n-1;
    }
};