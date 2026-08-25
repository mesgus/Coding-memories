#include <iostream>
#include <vector>
#include <string>
#include <set>
#include<cstring>
#include <bitset>
#include <algorithm>
#include <numeric>
#define vi vector<int>
#define ll long long

using namespace std;
#define MAXN 200005

struct vert{
    int cor;
    set<int> subcor;
};

vector<int> grafo[MAXN];
vert vertices[MAXN];
int ans[MAXN];

void dfs(int v, int p){
    for(auto u: grafo[v]){
        if(u != p){
            dfs(u, v);
            if(vertices[u].subcor.size() > vertices[v].subcor.size()){
                swap(vertices[v].subcor, vertices[u].subcor);
            }
            for(auto c: vertices[u].subcor){
                vertices[v].subcor.insert(c);
            }
        }
    }
    ans[v] = vertices[v].subcor.size();
}

int main(){

    ios::sync_with_stdio(false); cin.tie(0);

    int n; cin >> n;

    for(int i = 1; i <= n; i++){
        int c; cin >> c;
        vertices[i].cor = c;
        vertices[i].subcor.clear();
        vertices[i].subcor.insert(c);
    }


    for(int i = 0; i < n-1; i++){
        int a, b; cin >> a >> b;
        grafo[a].push_back(b);
        grafo[b].push_back(a);
    }

    dfs(1, 0);
    for(int i =1; i <= n; i++){
        cout << ans[i] << " ";
    }
    
    return 0;
}