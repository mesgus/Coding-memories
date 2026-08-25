#include <iostream>
#include <vector>
#define MAXN 200005

using namespace std;


vector<int> grafo[MAXN];
int subsize[MAXN], pai[MAXN];

void dfs1(int v, int p){
    subsize[v] = 1;
    pai[v] = p;
    for(auto u: grafo[v]){
        if(u != p){
            dfs1(u, v);
            subsize[v] += subsize[u];
        }
    }
}



int main(){

    int n; cin >> n;
    for(int i = 0; i < n-1; i++){
        int a, b; cin >> a >> b;
        grafo[a].push_back(b);
        grafo[b].push_back(a);
    }

    dfs1(1, 0);

    int res = 1;
    bool ok = false;
    while(!ok){
        ok = true;
        int nxt;
        for(auto u: grafo[res]){
            int sz;
            if(u != pai[res]){
                sz = subsize[u];
            } else {
                sz = n - subsize[res];
            }
            if(sz > n/2) {
                ok = false;
                nxt = u;
            }
        }
        if(!ok) res = nxt;
    }

    cout << res;

    return 0;
}