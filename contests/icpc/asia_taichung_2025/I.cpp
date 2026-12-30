#include <iostream>
#include <algorithm>
#include <vector>
#include<iomanip>
#include<cmath>
#define ll long long
#define ld long double

using namespace std;

struct pt{
    ll x, y;
    bool operator < (pt const &p) const{
        if(y != p.y) return y < p.y;
        return x < p.x;
    }
    bool operator == (pt const &p) const{
        return (x == p.x && y == p.y);
    }
};

ll cross(pt o, pt a, pt b){
    return (a.x-o.x)*(b.y-o.y)-(a.y-o.y)*(b.x-o.x);
}

ll dist2(pt a, pt b){
    return (a.x-b.x)*(a.x-b.x) + (a.y-b.y)*(a.y-b.y);
}

pt p0;
bool ord(pt a, pt b){
    ll v = cross(p0, a, b);
    if(v == 0) return dist2(p0, a) < dist2(p0, b);
    return v > 0;
}

vector<pt> convHull(vector<pt> pts){
    int n = pts.size();
    if(n <= 3) return pts;

    sort(pts.begin(), pts.end());
    p0 = pts[0];
    sort(pts.begin()+1, pts.end(), ord);

    vector<pt> hull;
    hull.push_back(pts[0]);
    hull.push_back(pts[1]);
    hull.push_back(pts[2]);

    int i = n-1;
    while(i >= 0 && cross(p0, pts.back(), pts[i]) == 0) i--;
    reverse(pts.begin()+i+1, pts.end());

    for(int i = 3; i < n; i++){
        
        while(hull.size() >= 2){
            pt top = hull[hull.size()-1];
            pt pen = hull[hull.size()-2];
            if(cross(pen, top, pts[i]) < 0){
                hull.pop_back();
            } else {
                break;
            }
        }
        hull.push_back(pts[i]);
    }
    return hull;
}

ld r;
ld const PI = acos(-1);
ld areaCake(ld d, bool small){
    ld area = acos(d/r)*r*r - d*sqrt(r*r-d*d);
    return small? area :  PI*r*r/2.0;
}

ld dfind(pt a, pt b){
    pt o = {0,0};
    if(a == b) return (ld)sqrt(dist2(a,o)); 
    ld ab = (ld)sqrt(dist2(a,b));
    ld tarea = abs(cross(o, a, b));
    return tarea/ab;
}


int main(){


    int n; cin >> n;
    cin >> r;
    vector<pt> pts(n);
    for(int i = 0; i < n; i++){
        ll x, y; cin >> x >> y;
        pts[i] = {x,y};
    }

    if(n == 1){
        cout << fixed << setprecision(10) << areaCake(dfind(pts[0], pts[0]), false);
        return 0;
    }
    if(n == 2){
        cout << fixed << setprecision(10) << areaCake(dfind(pts[0], pts[1]), false);
        return 0;
    }

    vector<pt> hull = convHull(pts);
    pt o = {0,0};
    vector<pt> opts = pts;
    opts.push_back(o);
    vector<pt> originHull = convHull(opts);
    bool in = (count(originHull.begin(), originHull.end(), o) == 0); 

    ld maxA = 0;
    if(in){
        for(int i = 0; i < hull.size()-1; i++){
            ld d = dfind(hull[i], hull[i+1]);
            ld tmp = areaCake(d, in);
            if(tmp > maxA) maxA = tmp;
        }
        cout << fixed << setprecision(10) << max(maxA, areaCake(dfind(hull[0], hull.back()), true));
        return 0;
    } else {
        p0 = o;
        sort(pts.begin(), pts.end(), ord);
        cout << fixed << setprecision(10) << areaCake(dfind(pts[0], pts.back()), false);
    }

  
    return 0;
}

