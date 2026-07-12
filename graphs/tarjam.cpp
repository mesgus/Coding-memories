#include <iostream>
#include <vector>
#define MAXN 100000

using namespace std;




void isB(int v, int to);


int n;
vector<int> grafo[MAXN];
bool visited[MAXN];
int tin[MAXN], low[MAXN];
int timer;


void dfs(int v, int p =-1){
    visited[v] = true;
    tin[v] = low[v] = timer++;
    bool parent_skip = false;

    for(int to: grafo[v]){
        if(to == p && !parent_skip){
            parent_skip = true;
            continue;
        }
        if(visited[to]){
            low[v] = min(low[v], tin[to]);
        } else {
            dfs(to, v);
            low[v] = min(low[v], low[to]);
            if(low[to] > tin[v]) isB(v, to);
        }
    }
}


int main(){




    return 0;
}