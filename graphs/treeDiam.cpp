#include <iostream> 
#include <vector>
using namespace std;
#define MAXN 200005

vector<int> grafo[MAXN];
bool visited[MAXN];
int diam;
int vmax;

void dfs(int v, int level){
    visited[v] = true;
    if(level > diam) {
        diam = level;
        vmax = v;
    }
    level++;
    
    for(auto u: grafo[v]){
        if(!visited[u]){
            dfs(u, level);
        }
    }
}

int main(){

    int n; cin >> n;
    int a, b;

    for(int i = 0; i < n-1; i++){
        cin >> a >> b;
        grafo[a].push_back(b);
        grafo[b].push_back(a);
    }

    diam = 0;

    dfs(1,0);

    diam = 0;
    fill(begin(visited), end(visited), false);
    dfs(vmax, 0);
    cout << diam;

    return 0;
}