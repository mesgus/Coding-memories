#include <iostream>
#include <vector>
#define MAXN 200005
#define ll long long
using namespace std;

vector<int> grafo[MAXN]; 
ll valor[MAXN];
vector<int> dfsorder;
int posdfs[MAXN];
int subsize[MAXN];
ll segT[4*MAXN];

void dfs(int v, int p){
    dfsorder.push_back(v);
    posdfs[v] = dfsorder.size();
    subsize[v] = 1;
    for(auto u: grafo[v]){
        if(u != p){
            dfs(u, v);
            subsize[v] += subsize[u];
        }
    }
}

void build(int v, int tl, int tr){
    if(tl == tr){
        segT[v] = valor[dfsorder[tl-1]];
    } else {
        int tm = (tl+tr)/2;
        build(2*v, tl, tm);
        build(2*v+1, tm+1, tr);
        segT[v] = segT[2*v] + segT[2*v+1];
    }
}


ll query(int v, int tl, int tr, int l, int r){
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
    int n, q; cin >> n >> q;
    for(int i =1; i <= n; i++){
        cin >> valor[i];
    }
    for(int i = 0; i < n-1; i++){
        int a, b; cin >> a >> b;
        grafo[a].push_back(b);
        grafo[b].push_back(a);
    }

    dfs(1, 0);
    build(1,1,n);
    while(q--){
        int t; cin >> t;
        if(t == 1){
            int s, x; cin >> s >> x;
            update(1, 1, n, posdfs[s], x);
        } else {
            int s; cin >> s;
            cout << query(1, 1, n, posdfs[s], posdfs[s]+subsize[s]-1);
            cout << '\n';
        }
    }

    return 0;
}