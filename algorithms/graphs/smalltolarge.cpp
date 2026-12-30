#include <iostream>
#include <vector>
#include <string>
#include <set>
#include<cstring>
#include <bitset>
#include<map>
#include <algorithm>
#include <numeric>
#define vi vector<int>
#define ll long long

using namespace std;
#define MAXN 100005

struct vert{
    int cor;
    map<int, int> subcor;
    int freq;
    ll sum;
};

vi grafo[MAXN];
vert vertice[MAXN];
ll res[MAXN];

void dfs(int v, int p){
    for(auto u : grafo[v]){
        if(u != p){

            dfs(u, v);
            if(vertice[u].subcor.size() > vertice[v].subcor.size()){
                swap(vertice[u].subcor, vertice[v].subcor);
                swap(vertice[u].sum, vertice[v].sum);
                swap(vertice[u].freq, vertice[v].freq);
            }

            for(auto c : vertice[u].subcor){
                if(vertice[v].subcor.find(c.first) == vertice[v].subcor.end()){
                    vertice[v].subcor.insert(c);
                } else {
                    vertice[v].subcor[c.first] += c.second;
                }
                if(vertice[v].subcor[c.first] > vertice[v].freq){
                    vertice[v].freq = vertice[v].subcor[c.first];
                    vertice[v].sum = c.first;
                } else if(vertice[v].subcor[c.first] == vertice[v].freq){
                    vertice[v].sum += c.first;
                }
            }

        }
    }

    res[v] = vertice[v].sum;
}

int main(){

    ios::sync_with_stdio(false); cin.tie(0);

    int n; cin >> n;
    for(int i =1; i <=n;i++){
        int c; cin >> c;
        vertice[i].cor = c;
        vertice[i].subcor.clear();
        vertice[i].subcor.insert({c, 1});
        vertice[i].freq = 1;
        vertice[i].sum = c;
    } 
    
    for(int i = 0; i < n-1; i++){
        int a, b; cin >> a >> b;
        grafo[a].push_back(b);
        grafo[b].push_back(a);
    }

    dfs(1, 0);

    for(int i = 1; i <= n; i++){
        cout << res[i] << " ";
    }
    
    return 0;
}