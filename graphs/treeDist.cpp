#include <iostream>
#include <vector>
#define MAXN 200005
using namespace std;

vector<int> grafo[MAXN];
bool visited[MAXN];
int diam, vmax;

void dfs(int v, int level, int topol[]){
    visited[v] = true;
    topol[v] = level;
    if(level > diam) {
        diam = level;
        vmax = v;
    }
    level++;
    
    for(auto u: grafo[v]){
        if(!visited[u]){
            dfs(u, level, topol);
        }
    }
}

int main(){

    ios::sync_with_stdio(false);
    cin.tie(0);

    int n; cin >> n;
    int a, b;

    for(int i = 0; i < n-1; i++){
        cin >> a >> b;
        grafo[a].push_back(b);
        grafo[b].push_back(a);
    }

    int topol1[MAXN], topol2[MAXN];

    diam = 0;

    dfs(1,0, topol1);

    diam = 0;
    fill(begin(visited), end(visited), false);
    dfs(vmax, 0, topol1);
    diam = 0;
    fill(begin(visited), end(visited), false);
    dfs(vmax, 0, topol2);

    for(int i = 1; i <= n; i++){
        cout << max(topol1[i], topol2[i]) << " ";
    }

    return 0;
}