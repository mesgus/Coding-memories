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
#define MAX 200005
vector<pair<int, int> > grafo[MAX];
bool visited[MAX];
vi res;

void pather(int v){
    while(!grafo[v].empty()){
        auto e = grafo[v].back();
        grafo[v].pop_back();

        if(!visited[e.second]){
            visited[e.second] = 1;
            pather(e.first);
        }
    }
    res.push_back(v);
}


int main(){

    ios::sync_with_stdio(false); cin.tie(0);

    int n, m; cin >> n >> m;
    
    for(int i = 0; i < m; i++){
        int a,b; cin >> a >> b;
        grafo[a].push_back({b, i});
        grafo[b].push_back({a, i});
    }

    for(int i = 1; i <= n; i++){
        if(grafo[i].size()%2 == 1){
            cout << "IMPOSSIBLE"; return 0;
        }
    }

    pather(1);

    for(int i = 0; i < m; i++){
        if(!visited[i]){
            cout << "IMPOSSIBLE"; return 0;
        }
    }

    for(int i = res.size()-1; i >= 0; i--){
        cout << res[i] << " ";
    }

    return 0;
}