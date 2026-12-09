#include <iostream>
#include <algorithm>
#include <cmath>

using namespace std;

const double eps = 1e-9;

template<class T>
struct Point {
    T x,y;
    Point(T x = 0, T y = 0):x(x),y(y){}
};

template<class T>
struct LineSeg {
    Point<T> a,b;
    
    LineSeg(Point<T> a=Point<T>{}, Point<T> b=Point<T>{}):a(a),b(b){}
    
    T abs() const{
        return (a.x-b.x)*(a.x-b.x) + (a.y-b.y)*(a.y-b.y);
    }
};

double dist(const Point<double>& p, const LineSeg<double>& l) {
    double len = l.abs(); // len^2
    double dx = l.b.x - l.a.x, dy = l.b.y - l.a.y;
    if (len <= eps) {
        return hypot(p.x-l.a.x, p.y-l.a.y);
    }
    
    double t = ((p.x - l.a.x) * dx + (p.y - l.a.y) * dy) / len;
    t = clamp(t, 0.0, 1.0);
    
    Point proj{l.a.x + t * dx, l.a.y + t * dy};
    
    return hypot(p.x - proj.x, p.y - proj.y);
}

double dist(const LineSeg<double>& u, const LineSeg<double>& v) {
    return min({dist(u.a, v), dist(u.b, v), dist(v.a, u), dist(v.b, u)});
}
