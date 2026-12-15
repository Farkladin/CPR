#include "bits/stdc++.h"
using namespace std;

using ull = uint64_t;

ull spf[100005];

template<const ull MAX>
vector<ull> sieve() {
    vector<ull> primes; primes.reserve(MAX>>3);
    for (ull i=2; i<=MAX; ++i) {
        if (spf[i] == 0) {
            spf[i] = i;
            primes.push_back(i);
        }
        
        for (ull p:primes) {
            if (p > spf[i] || 1LL * i * p > MAX) break;
            spf[i * p] = p;
        }
    }
    
    return primes;
}

vector<pair<ull,ull> > factorize(ull target) { // sieve first;
    vector<pair<ull,ull> > factors;
    
    while (target > 1) {
        if (factors.empty() || factors.back().first != spf[target]) {
            factors.emplace_back(spf[target], 1);
        } else {
            ++factors.back().second;
        }
        
        target /= spf[target];
    }
    
    return factors;
}
