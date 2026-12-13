#include "bits/stdc++.h"

using namespace std;

using ll = long long;
class FenwickTree {
    int n;
    vector<ll> arr;
    
public:
    FenwickTree(int size):n(size), arr(size+1, 0) {}
    
    void add(int p, ll dx) {
        for (; p <= n; p += p & -p) {
            arr[p] += dx;
        }
    }
    
    ll prefixSum(int pos) const {
        if (pos > n) return 0;
        ll ret = 0;
        for (; pos > 0; pos -= pos & -pos) {
            ret += arr[pos];
        }
        
        return ret;
    }
    
    ll rangeSum(int le, int ri) const {
        if (le > n || ri > n) return 0;
        return prefixSum(ri) - prefixSum(le-1);
    }
};
