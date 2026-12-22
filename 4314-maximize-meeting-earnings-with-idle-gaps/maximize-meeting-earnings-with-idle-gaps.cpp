class Fenwick{
public: 
    vector<long long>bit;
    int n;

    Fenwick(int n){
        this->n = n;
        bit.assign(n+1, LLONG_MIN);
    }

    void update(int i, long long val){
        while(i <= n){
            bit[i] = max(bit[i], val);
            i += i & -i;
        }
    }

    long long query(int i){
        long long ans = LLONG_MIN;
        while(i>0){
            ans = max(ans, bit[i]);
            i -= i & -i;
        }
        return ans;
    }
};

class Solution {
public:
    long long maxEarnings(vector<vector<int>>& meet) {
        int n =meet.size();
        sort(meet.begin(), meet.end());
        vector<int>ends;
        for(auto &m: meet){
            ends.push_back(m[1]);
        }

        sort(ends.begin(), ends.end());

        ends.erase(unique(ends.begin(), ends.end()), ends.end());
        
        Fenwick fw(ends.size());

        long long ans = 0;

        for(auto &m: meet){
            int st = m[0];
            int ed = m[1];
            int rev = m[2];

            int idx = upper_bound(ends.begin(), ends.end(), st) - ends.begin();
            long long best = fw.query(idx);
            long long dp = rev;

            if(best != LLONG_MIN){
                dp = max(dp, best + st + rev);
            }
            ans = max(ans, dp);

            int pos = lower_bound(ends.begin(), ends.end(), ed)-ends.begin()+1;

            fw.update(pos, dp-ed);
        }
        return ans;
    }
};