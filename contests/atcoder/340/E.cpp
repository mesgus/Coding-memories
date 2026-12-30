#include <iostream>
#include <vector>
#include <string>
#include <set>
#include <cstring>
#include <bitset>
#include <algorithm>
#include <numeric>
#include <iomanip>
#include <queue> 
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

#define vi vector<int>
#define ll long long
#define int long long
#define MAXN 200005

using namespace std;
using namespace __gnu_pbds;

typedef tree<int , null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

int segtree[4*MAXN];

void build(int v, int tl, int tr, vector<int>& d){
    if(tl == tr){
        segtree[v] = d[tl-1]; return;
    }

    int tm = (tl+tr)/2;
    build(2*v, tl, tm, d);
    build(2*v+1, tm+1, tr, d);
    segtree[v] = segtree[2*v] + segtree[2*v+1];

}

void update(int v, int tl, int tr, int pos, int val){
    if(tl == tr){
        segtree[v] += val; return;
    }

    int tm = (tl + tr)/2;
    if(pos <= tm){
        update(2*v, tl, tm, pos, val);
    } else {
        update(2*v+1, tm+1, tr, pos, val);
    }

    segtree[v] = segtree[2*v] + segtree[2*v+1];
}

int query(int v, int l, int r, int tl, int tr){
    if(l > r ) return 0;
    if(l == tl && r ==  tr){
        return segtree[v];
    }

    int tm = (tl + tr)/2;
    return query(2*v, l, min(tm, r), tl, tm) + 
                query(2*v+1, max(tm+1, l), r, tm+1, tr);
}

signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m; cin >> n >> m;

    vector<int> difs(n);
    int tmp = 0;
    for(int i = 0; i < n; i++){
        int a; cin >> a;
        difs[i] = a - tmp;
        tmp = a;
    }

    build(1, 1, n, difs);

    for(int i = 0; i < m; i++){
        int b; cin >> b;
        int numb = query(1, 1, b+1, 1, n);
        int q = numb/n, r= numb%n;

        update(1,1,n,b+1,-numb);
        if(b+2 <= n) update(1,1,n,b+2,numb);
        update(1, 1, n, 1, q);

        if(r > 0){

            if(b+1+r <= n){
                if(b+2+r <= n) update(1,1,n,b+2+r,-1);
                update(1,1,n,b+2,1);

            } else {
                if(b+2 <= n) update(1,1,n,b+2,1);
                update(1,1,n,1,1);
                update(1,1,n,b+2+r-n,-1);
            }
        }
    }

    for(int i = 1; i <= n; i++){
        cout << query(1, 1, i, 1, n)<< " ";
    }
    cout << endl;

    return 0;
}