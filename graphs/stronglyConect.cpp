#include <iostream>
#include <vector>
#define MAXN 100005

using namespace std;

int n, timer; 
vector<int> grafo[MAXN];
bool visited[MAXN];
int tin[MAXN], low[MAXN];
vector<pair<int, int> > direct;
int r;

void dfs(int v, int p){
    visited[v] = true;
    low[v] = tin[v] = timer++;

    for(auto u: grafo[v]){
        if(u == p){
            continue; 
        }
        if(visited[u]){
            if(tin[v] > tin[u]){
                low[v] = min(tin[u], low[v]);
                direct.push_back({u, v});
            }
        } else{
            dfs(u, v);
            low[v] = min(low[v], low[u]);
            direct.push_back({u, v});
            if(low[u] > tin[v]) r = 1;
        }
    }
}

int main(){
    int m;
    cin >> n >> m;

    int a,b;
    for(int i = 0; i < m; i++){

        cin >> a >> b;
        grafo[a].push_back(b);
        grafo[b].push_back(a);

    }
    timer = 0;
    r = -1;
    
    for(int i = 1; i <= n; i++){
        if(!visited[i]){
            dfs(i,0);
            if(r == 1) break;
            r++;
        }
        
    }

    if(r == 1){
        cout << "IMPOSSIBLE";
    } else {
        for(auto d: direct){
            cout << d.first << " " << d.second << "\n";
        }
    }

    return 0;
}