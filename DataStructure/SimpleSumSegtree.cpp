#include <vector>

using namespace std;

using ll = long long;
class SegTree {
    static const int sz = 1<<19;
    vector<ll> arr;
    
    ll sumEngine(int S,int E,int s,int e, int p) {
        if (S>e || s>E) return 0;
        if (S<=s && e<=E) return arr[p];
        const int mid = (s+e)>>1;
        return sumEngine(S,E,s,mid,p<<1) + sumEngine(S,E,mid+1,e,(p<<1)|1);
    }
    
public:
    SegTree():arr(sz<<1){}
    
    void add(int p, ll dx) {
        p += sz -1;
        arr[p] += dx;
        while(p>>=1) {
            arr[p] = arr[p<<1] + arr[(p<<1)|1];
        }
    }
    
    ll sum(int le,int ri) {
        return sumEngine(le,ri,1,sz,1);
    }
};
