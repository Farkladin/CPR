#include "bits/stdc++.h"

using namespace std;

using ll = long long;
const ll sz = 1 << 19; // sz = 2^k, sz >= MAX

class MaxSegTree {
    int n;
    vector<ll> arr;
    
public:
    MaxSegTree(int size): n(size), arr(sz<<1, LLONG_MIN >> 1) {}
    
    void update(ll p, ll x) {
        p += sz - 1;
        arr[p] = x;
        while (p>>=1) {
            arr[p] = max(arr[p<<1], arr[1|(p<<1)]);
        }
    }
    
    ll rangeMax(ll le, ll ri) {
        function<ll(ll,ll,ll,ll,ll)> f = [this, &f](ll S,ll E,ll s, ll e,ll p)->ll{
            if (S>e || s>E) return 0;
            if (S<=s && e<=E) return arr[p];
            const ll mid = (s+e)>>1;
            return max(f(S,E,s,mid,p<<1), f(S,E,mid+1,e,(p<<1)|1));
        };
        
        return f(le, ri, 1, sz, 1);
    }
};
