#include "bits/stdc++.h"
using namespace std;

using ull = uint64_t;

ull Legendre(ull n, ull p) {
    ull ret = 0;
    while (n) {
        n /= p;
        ret += n;
    }
    
    return ret;
}
