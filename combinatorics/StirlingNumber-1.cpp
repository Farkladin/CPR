#include "bits/stdc++.h"

constexpr ll mod = 1'000'000'007;

ll po(ll a, ll b) {
    ll ret = 1;
    while (b) {
        if (b&1) ret = ret * a % mod;
        a = a*a % mod; b>>=1;
    }
    
    return ret;
}

ll fac[100005] = {1}, faci[100005] = {1};

ll comb(ll n, ll k) {
    return fac[n] * faci[k] % mod * faci[n-k] % mod;
}

void precomputeFactorial() {
    for (int i=1; i<=100000; ++i) {
        fac[i] = fac[i-1] * i % mod;
        faci[i] = po(fac[i], mod-2);
    }
}

ll Stirling(int k, int i) {
    ll ret = 0, sgn = i&1 ? -1 : 1;
    for (int j=0; j<=i; ++j) {
        ret += ((mod + sgn * comb(i,j)) * po(j,k)) % mod;
        sgn *= -1;
    }
    
    ret = ret * faci[i] % mod;
    
    return ret;
}

/*
If you want to precalculate O(N^2) table, use S(i,j) = S(i-1,j-1) + j * S(i-1,j)
*/
