#include "bits/stdc++.h"

using namespace std;

using ll = long long;

class WDSU {
    vector<ll> pos, car;
    ll sz;
    
public:
    WDSU(ll sz):sz(sz), car(sz+1, 1) {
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
        if (x!=y) {
            pos[y] = x;
            car[x] += car[y];
            car[y] = 0;
        }
    }
    
    ll Card(ll x) {
        return car[find(x)];
    }
};
