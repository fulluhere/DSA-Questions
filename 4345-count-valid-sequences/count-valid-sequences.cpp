class Solution {
public:
    const long long mod = 1e9 + 7;

    long long power(long long a, long long b) {
        long long ans = 1;

        while(b > 0) {
            if(b & 1) {
                ans = (ans * a) % mod;
            }

            a = (a * a) % mod;
            b /= 2;
        }

        return ans;
    }

    long long nCr(int n, int r, vector<long long>& fact,
                  vector<long long>& invFact) {

        if(r < 0 || r > n) return 0;

        long long ans = fact[n];

        ans = (ans * invFact[r]) % mod;
        ans = (ans * invFact[n-r]) % mod;

        return ans;
    }

    int countValidSequences(int n, int k) {

        vector<long long> fact(n + 1);
        vector<long long> invFact(n + 1);

        fact[0] = 1;

        for(int i = 1; i <= n; i++) {
            fact[i] = (fact[i-1] * i) % mod;
        }

        invFact[n] = power(fact[n], mod - 2);

        for(int i = n-1; i >= 0; i--) {
            invFact[i] = (invFact[i+1] * (i+1)) % mod;
        }

        // Total sequences
        long long total = nCr(n-1, k-1, fact, invFact);

        // Sequences having odd product
        long long odd = 0;

        if((n-k) % 2 == 0) {
            int x = (n+k-2)/2;

            odd = nCr(x, k-1, fact, invFact);
        }

        // Even product = Total - Odd product
        long long ans = (total - odd + mod) % mod;

        return ans;
    }
};