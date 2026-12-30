#include <iostream>
#define MAXN 100005 

using namespace std;

int segT[MAXN*4];

void build(int a[], int v, int tl, int tr){
    if(tl == tr){
        segT[v] = a[tl];
    } else {
        int tm = (tl+tr)/2;
        build(a, 2*v, tl, tm);
        build(a, 2*v+1, tm+1, tr);
        segT[v] = segT[2*v] + segT[2*v+1];
    }
}


int query(int v, int tl, int tr, int l, int r){
    if(l > r) return 0;
    if(l == tl && r == tr) return segT[v];

    int tm = (tl + tr)/2;

    return query(v*2, tl, tm, l, min(r, tm)) 
            + query(v*2+1, tm+1, tr, max(l, tm+1), r);
}

void update(int v, int tl, int tr, int pos, int newv){
    if(tl == tr){
        segT[v] = newv; 
    } else {
        int tm = (tl + tr) / 2;
        if (pos <= tm){
            update(v*2, tl, tm, pos, newv);
        } else {
            update(2*v+1, tm+1, tr, pos, newv);
        }

        segT[v] = segT[v*2] + segT[v*2+1];
    }
}

int main(){

    int n, q; cin >> n >> q;
    int a[MAXN];
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    build(a, 0, 0, n-1);


    int t;
    while(q--){
        cin >> t;
        if(t==1){
            int k, u; cin >> k >> u;
            update(0, 0, n-1, k, u);
        } else {
            int a, b; cin >> a >> b;
            cout << query(0, 0, n-1, a, b);
        }
    }



    return 0;
}