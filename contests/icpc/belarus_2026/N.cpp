#include <iostream>
#include <vector>
#include <string>
#include <set>
#include <cstring>
#include <bitset>
#include <algorithm>
#include <numeric>

#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

#define vi vector<int>
#define ll long long
#define int long long
#define MAX 200005

using namespace std;
using namespace __gnu_pbds;

typedef tree<pair<int, int>  , null_type, less<pair<int,int>>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

pair<int,int> segt[4*MAX];

void update(int v, int tl, int tr, int pos, int val){
    if(tl == tr){
        segt[v] = {val,1};
    } else {
        int tm = (tl+tr)/2;
        if(pos <= tm){
            update(2*v, tl, tm, pos, val);
        } else {
            update(2*v+1, tm+1, tr, pos, val);
        }

        if(segt[2*v].first != segt[2*v+1].first){
            (segt[2*v].second > segt[2*v+1].second)? segt[v] = {segt[2*v].first, segt[2*v].second - segt[2*v+1].second}
                                            :   segt[v] = {segt[2*v+1].first, segt[2*v+1].second - segt[2*v].second};
        } else {
            segt[v] = {segt[2*v].first, segt[2*v].second+segt[2*v+1].second};
        }
    }

    
}

pair<int, int> query(int v, int tl, int tr, int l, int r){
    if(l > r) return {0,0};
    if(tl == l && tr == r) return segt[v];

    int tm = (tl+tr)/2;
    pair<int, int> resl = query(2*v, tl, tm, l, min(r, tm)),
                    resr = query(2*v+1, tm+1, tr, max(tm+1, l), r),
                    res;

    if(resl.first != resr.first){
        (resl.second > resr.second)? res = {resl.first, resl.second - resr.second}
                                            :   res = {resr.first, resr.second - resl.second};
    } else {
        res = {resl.first, resl.second+resr.second};
    }

    return res;
}

signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, q; cin >> n >> q;

    ordered_set gnome;
    vector<int> color(n+1);

    for(int i =1 ; i <= n; i++){
        int a; cin >> a;
        gnome.insert({a,i});
        update(1, 1, n, i, a);
        color[i] = a;
    }

    for(int i = 0; i < q; i++){
        int t; cin >> t;
        if(t == 1){
            int p, x; cin >> p >> x;
            update(1, 1, n, p, x);
            gnome.erase({color[p], p});
            color[p] = x;
            gnome.insert({x, p});
        } else{
            int l,r; cin >> l >> r;
            pair<int, int> tmp = query(1, 1, n, l, r);
            int res = tmp.first;
            if(2*(gnome.order_of_key({res, r+1})-gnome.order_of_key({res, l})) > (r-l+1)){
                cout << res;
            } else {
                cout << -1;
            }
            cout << '\n';
        }
    }



    return 0;
}