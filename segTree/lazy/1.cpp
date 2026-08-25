#include <iostream>
#include <vector>
#include <algorithm>
#define MAXN 200005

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

    ios::sync_with_stdio(false); cin.tie(0);

    

    return 0;
}