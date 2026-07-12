#include <iostream>
#include <vector>
#include <algorithm>
#define Tsize 2400020
#define MAXP 600005
#define MAXN 200005
#define MAXQ 200005
using namespace std;

int tree[Tsize];

int query(int v, int tl, int tr, int l, int r){
    if(l > r) return 0;
    if(tl == l && tr == r) return tree[v];

    int tm = (tr + tl)/2;
    return query(2*v, tl, tm, l, min(r, tm)) +
            query(2*v+1, tm+1,tr, max(tm+1,l), r);
}

void update(int v, int pos, int val, int tl, int tr){
    if(tl == tr) {tree[v] = val; return;}

    int tm = (tl + tr)/2;
    if(tm >= pos){
        update(2*v, pos, val, tl, tm);
    } else {
        update(2*v+1, pos, val, tm+1, tr);
    }

    tree[v] =  tree[2*v] + tree[2*v+1]; 
}

int sal[MAXP];
int emp[MAXN];
vector<tuple<int, int, int> > compress;

 
struct Query{
    char s;
    int a,b;
};

Query queries[MAXQ];

int main(){

    ios::sync_with_stdio(false); cin.tie(0);

    int n, q; cin >> n >> q;

    for(int i = 1; i <= n; i++){
        int p; cin >> p;
        compress.push_back({p,i, 0});
    }

    for(int i = 1; i <= q; i++){
        char s; int a, b; cin >> s >> a >> b;
        queries[i].s = s;
        queries[i].a = a;
        queries[i].b = b;
        compress.push_back({a,i,1});
        compress.push_back({b,i,2});
    }

    int nxt = 1;
    sort(compress.begin(), compress.end());
    for(int i = 0; i < n+2*q; i++){
        if(i != 0 && get<0>(compress[i]) != get<0>(compress[i-1])) nxt++;
        if(get<2>(compress[i]) == 0){
            emp[get<1>(compress[i])] = nxt;
            sal[nxt]++; 
            update(1, nxt, sal[nxt], 1, MAXP);
        } else if(get<2>(compress[i]) == 1){
            if(queries[get<1>(compress[i])].s == '?') queries[get<1>(compress[i])].a = nxt;
        } else {
            queries[get<1>(compress[i])].b = nxt;
        }
    }

    for(int i = 1; i <= q; i++){
        if(queries[i].s == '!'){
            int k = queries[i].a;
            int x = queries[i].b;
            sal[emp[k]]--;
            update(1, emp[k],  sal[emp[k]], 1, MAXP);
            emp[k] = x;
            sal[x]++;
            update(1, x, sal[x], 1, MAXP);
        } else {
            int a = queries[i].a;
            int b = queries[i].b;
            cout << query(1, 1, MAXP, a, b) << "\n";
        }
    }

    return 0;
}