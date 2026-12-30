#include <iostream>
#include <vector>
#define MAXN 200005
#define MAXD 20
using namespace std;

int up[MAXN][MAXD]; int grau[MAXN];
vector<int> grafo[MAXN];

void dfs1(int v, int p, int g){
    up[v][0] = p;
    grau[v] = g;
    g++;
    for(auto u: grafo[v]){
        if(u != p){
            dfs1(u, v, g);
        }
    }
}

int LCA(int u, int v){
    if(grau[v] > grau[u]){
        swap(u, v);
    }
    int dif = grau[u] - grau[v];
    for(int i = 0; i < 20; i++){
        if(((1<<i)&dif) != 0){
            u = up[u][i];
        } 
    }
    if(u == v) return u;
    for(int i = 19; i >= 0; i--){
        if(up[u][i] != up[v][i]){
            u = up[u][i];
            v = up[v][i];
        }
    }

    return up[u][0];
}

int main(){

    int n, q; cin >> n >> q;
    for(int i = 0; i < n-1; i++){
        int a, b; cin >> a >> b;
        grafo[a].push_back(b);
        grafo[b].push_back(a);
    }

    dfs1(1, 0, 1);

    for(int i = 1; i < MAXD; i++){
        for(int j = 1; j <= n; j++){
            up[j][i] = up[up[j][i-1]][i-1];
        }
    }


    while(q--){
        int u, v; cin >> u >> v;
        cout << (grau[u]+grau[v]-2*grau[LCA(u,v)]) << '\n';
    }

    return 0;
}