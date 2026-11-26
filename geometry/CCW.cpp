#include <iostream>
#include <cstdint>
#include <cstdlib>

using namespace std;

using ll = std::int64_t;

class planar {
public:
    ll x, y;
    planar(ll x=0, ll y=0): x(x), y(y) {}
    
    bool operator<(const planar &rhs) const {
        return x < rhs.x || (x == rhs.x && y < rhs.y);
    }
};

inline ll ccw(const planar &a,const planar &b,const planar &c){
    ll cp = (b.x-a.x) * (c.y-a.y) - (b.y-a.y) * (c.x-a.x);
    return cp > 0 ? 1 : (cp < 0 ? -1 : 0);
}
