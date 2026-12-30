#include <iostream>
#include <vector>
#define MAXN 200005
#define MAXD 20
using namespace std;

int up[MAXN][MAXD];
vector<int> grafo[MAXN];

void dfs1(int v, int p){
    up[v][0] = p;
    for(auto u: grafo[v]){
        if(u != p){
            dfs1(u, v);
        }
    }
}

int main(){

    int n, q; cin >> n >> q;
    for(int i = 2; i <= n; i++){
        int e; cin >> e;
        grafo[e].push_back(i);
        grafo[i].push_back(e);
    }

    dfs1(1, 0);

    for(int i = 1; i < MAXD; i++){
        for(int j = 1; j <= n; j++){
            up[j][i] = up[up[j][i-1]][i-1];
        }
    }


    while(q--){
        int x, k; cin >> x >> k;
        int res = x;
        for(int i = 0; i < 20; i++){
            if((k&(1<<i)) != 0){
                res = up[res][i];
            }
        }
        res == 0? cout << -1 : cout << res;
        cout << '\n';
    }

    return 0;
}