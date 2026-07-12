#include <iostream>
#include <vector>
#define MAXN 100005
using namespace std;


int n, m;
vector<int> grafo[MAXN];
bool visited[MAXN];
vector<int> cities;

void dfs(int v){
    if (visited[v]) return;
    visited[v] = 1;
    for(auto u: grafo[v]){
        dfs(u);
    }
    return;
}

int main(){

    ios::sync_with_stdio(0);
    cin.tie(0);

    cin >> n >> m;
    int a, b;
    for(int i = 0; i < m; i++){
        cin >> a >> b;
        grafo[a].push_back(b);
        grafo[b].push_back(a);
    }
    
    int c = -1;
    for(int i = 1; i <= n; i++){
        if(visited[i] == false){
            c++;
            cities.push_back(i);
            dfs(i);
        }
    }


    cout << c << endl;
    for(int j = 0; j < cities.size() - 1; j++){
        cout << cities[j] << " " <<  cities[j+1] << endl;
    }

    return 0;
}