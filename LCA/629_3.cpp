#include <iostream>
#include <vector>
#include <algorithm>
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
bool resok;
void good(int u, int v){
    if(grau[v] > grau[u]){
        swap(u, v);
    }
    int dif = grau[u] - grau[v];
    for(int i = 0; i < 20; i++){
        if(((1<<i)&dif) != 0){
            u = up[u][i];
        } 
    }
    if(u == v) return;
    if(up[u][0] == up[v][0]) return;
    resok = false;
}

int main(){

    ios::sync_with_stdio(false); cin.tie(0);
    int n, m; cin >> n >> m;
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


    while(m--){
        int k; cin >> k;
        vector<pair<int, int> > path(k);
        for(int i = 0; i < k; i++){
            int a; cin >> a;
            path[i] = {grau[a], a};
        }
        sort(path.begin(), path.end());
        resok = true;
        for(int i = 0; i < k-1; i++){
            good(path[i].second, path[k-1].second);
        }
        resok? cout << "YES": cout << "NO";
        cout << '\n';

    }



    return 0;
}