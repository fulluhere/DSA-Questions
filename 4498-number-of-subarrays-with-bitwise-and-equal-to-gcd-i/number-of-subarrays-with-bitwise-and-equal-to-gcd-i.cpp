
#include <bits/stdc++.h>
typedef long long ll;
struct Node {
    ll l, r, val;
};

ll GCD(ll a, ll b) {
    if (b == 0) return a;
    return GCD(b, a % b);
}



ll ck(ll l1,ll r1,ll l2,ll r2){
    ll a = max(l1,l2); 
    ll b = min(r1,r2);
    if(a<=b){
        ll count = (b-a) + 1;
        return count;
    }
    return 0;
}

class Solution {
public:
    long long countSubarrays(vector<int>& a) {
        vector<Node> And;
        vector<Node> gcd;

        vector<Node> andnew, andnew2, gcdnew, gcdnew2;
        unordered_map<ll,pair<ll,ll>> first;
        unordered_map<ll,pair<ll,ll>> second;
        andnew.reserve(32);
        andnew2.reserve(32);
        gcdnew.reserve(32);
        gcdnew2.reserve(32);

        ll n = a.size(); 
        long long cost = 0;

        for(ll i=0;i<=n-1;i++){

            andnew.clear();
            andnew2.clear();
            gcdnew.clear();
            gcdnew2.clear();

            andnew.push_back({i,i,a[i]});

            for(auto u : And){
                ll l = u.l;
                ll r = u.r;
                ll value = u.val;
                ll final_value = ((value)&(a[i]));

                andnew.push_back({l,r,final_value});
            }

            ll left = i;
            ll right = i;
            ll vl = a[i];

            for(ll j=1;j<andnew.size();j++){
                ll cl = andnew[j].l;
                ll cr = andnew[j].r;

                if(andnew[j].val==vl){
                    left = cl; 
                }else{
                    andnew2.push_back({left,right,vl});
                    left = cl;
                    right = cr;
                    vl = andnew[j].val;
                }
            }

            andnew2.push_back({left,right,vl});

            And = andnew2;

            gcdnew.push_back({i,i,a[i]});

            for(auto u : gcd){
                ll l = u.l;
                ll r = u.r;
                ll value = u.val;
                ll final_value = (GCD(value,a[i]));

                gcdnew.push_back({l,r,final_value});
            }

            left = i;
            right = i;
            vl = a[i];

            for(ll j=1;j<gcdnew.size();j++){
                ll cl = gcdnew[j].l;
                ll cr = gcdnew[j].r;

                if(gcdnew[j].val==vl){
                    left = cl;
                }else{
                    gcdnew2.push_back({left,right,vl});
                    left = cl;
                    right = cr;
                    vl = gcdnew[j].val;
                }
            }

            gcdnew2.push_back({left,right,vl});

            gcd = gcdnew2;

            first.clear();
            second.clear();
            for(auto u : And){
                ll l = u.l;
                ll r = u.r;
                ll vl = u.val;
                first[vl] = {l,r};
            }

            for(auto u : gcd){
                ll l = u.l;
                ll r = u.r;
                ll vl = u.val;
                second[vl] = {l,r};
            }

            for(auto itr=first.begin();itr!=first.end();itr++){
                ll z = itr->first;
                pair<ll,ll> x = itr->second;

                if(second.find(z)!=second.end()){
                    ll l1 = x.first;
                    ll r1 = x.second;
                    ll l2 = second[z].first;
                    ll r2 = second[z].second;

                    cost = cost + ck(l1,r1,l2,r2);
                }
            }
        }

        return cost;
    }
};