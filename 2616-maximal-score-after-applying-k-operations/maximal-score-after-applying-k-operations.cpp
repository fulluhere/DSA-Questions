class Solution {
public:
    long long maxKelements(vector<int>& nums, int k) {
        int n = nums.size();
        long long sum = 0;
        priority_queue<int>pq;
        for(int x: nums){
            pq.push(x);
        }

        while(k--){
            auto cur = pq.top();
            pq.pop();

            sum += cur;
            int y = (cur+2)/3;
            pq.push(y);
        }

        return sum;
    }
};