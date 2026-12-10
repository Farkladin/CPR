#include "bits/stdc++.h"

using namespace std;

using ll = long long;

struct DSU {
    vector<ll> pos;
    ll sz;
    DSU(ll sz):sz(sz) {
        pos.resize(sz+1);
        for (ll i=1; i<=sz; ++i) pos[i]=i;
    }
    
    ll find(ll x) {
        ll t = x;
        while(t!=pos[t]) t = pos[t];
        while(x!=pos[x]) {
            ll tmp = x;
            x = pos[x];
            pos[tmp] = t;
        }
        return x;
    }
    
    void join(ll x, ll y) {
        x=find(x);
        while(y!=pos[y]) {
            ll tmp = y;
            y = pos[y];
            pos[tmp] = x;
        }
        pos[y] = x;
    }
};
