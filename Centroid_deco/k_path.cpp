#include <iostream>
#include <vector>
#define MAXN 200005

using namespace std;


vector<int> grafo[MAXN];
int subsize[MAXN], pai[MAXN], removed[MAXN], ctree[MAXN];

int dfs1(int v, int p){
    subsize[v] = 1;
    pai[v] = p;
    for(auto u: grafo[v]){
        if(u != p && !removed[u]){
            
            subsize[v] += dfs1(u, v);
        }
    }
    return subsize[v];
}

int findc(int v, int p, int csize){
    for(auto u: grafo[v]){
        if(u != p && subsize[u] > csize/2 && !removed[u]){
            return findc(u,v,csize);
        }
    }
    return v;
}


void centroidT(int v, int p){
    int csize = dfs1(v, 0);
    int c = findc(v, 0, csize);
    ctree[c] = p;
    removed[c] = 1;
    for(auto u : grafo[c]){
        if(!removed[u]){
            centroidT(u, c);
        }
    }
}

vector<int> grafoT[MAXN];

int main(){

    int n; cin >> n;
    for(int i = 0; i < n-1; i++){
        int a, b; cin >> a >> b;
        grafo[a].push_back(b);
        grafo[b].push_back(a);
    }

    int tmp = dfs1(1, 0);
    int centroid = findc(1, 0, n);
    centroidT(1, 0);
    for(int i = 1; i <= n; i++){
        grafoT[i].push_back(ctree[i]);
        grafoT[ctree[i]].push_back(i);
    }


    


    return 0;
}