#include <iostream>
#include <vector>
#include <algorithm>
#define ll long long

using namespace std;

struct pt{
    ll x,y;
    bool operator < (pt const &p) const{
        if(y != p.y) return y < p.y;
        return x < p.x;
    }
};

ll cross(pt o, pt a, pt b){
    return (a.x-o.x)*(b.y-o.y)-(a.y-o.y)*(b.x-o.x);
}

ll dist2(pt a, pt b){
    return (a.x-b.x)*(a.x-b.x) + (a.y-b.y)*(a.y-b.y);
}

pt p0;

bool comp(pt a, pt b){
    ll c = cross(p0, a,b);

    if(c == 0) return dist2(p0, a) < dist2(p0, b);

    return c > 0;
}

vector<pt> scan(vector<pt> &points){
    int n = points.size();
    if(n <= 3) return points;

    sort(points.begin(), points.end());

    p0 = points[0];

    sort(points.begin()+1, points.end(), comp);

    int i  = n-1;
    while(i >= 0 && cross(p0, points[i], points.back()) == 0){
        i--;
    }
    reverse(points.begin()+i+1, points.end());

    vector<pt> hull;
    hull.push_back(points[0]);
    hull.push_back(points[1]);
    hull.push_back(points[2]);

    for(int i = 3; i < n; i++){
        while(hull.size() >= 2){
            pt top = hull.back();
            pt nxt = hull[hull.size()-2];
            if(cross(nxt, top, points[i]) < 0){
                hull.pop_back();
            } else {
                break;
            }
        }
        hull.push_back(points[i]);
    }

    return hull;
}




int main(){

    int n; cin >> n;
    vector<pt> points(n);

    for(int i = 0; i < n; i++){
        int x, y; cin >> x >> y;
        points[i] = {x,y};
    }

    vector<pt> hull = scan(points);

    cout << hull.size() << endl;
    for(auto p: hull){
        cout << p.x << " " << p.y << '\n';
    }


    return 0;
}