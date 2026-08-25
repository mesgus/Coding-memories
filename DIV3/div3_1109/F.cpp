#include <iostream>
#include <vector>
#include <algorithm>
#define ll long long
#define MAXN 200005
using namespace std;

bool visited[MAXN];
vector<int> grafo[MAXN];
pair<int, int> seq[MAXN];
string res;
pair<int, int> dfs(int v){
    if(visited[v]) return seq[v];
    visited[v] = 1;
    if(grafo[v].empty()) return seq[v];

    vector<pair<int, int> > check;
    for(auto u: grafo[v]){
        check.push_back(dfs(u));
    }

    int mini = 2000000;
    int idxmin = 0;
    for(int i = 0; i < check.size(); i++){
        if(check[i].first < mini) {
            mini = check[i].first;
            idxmin = i;
        }
    }

    rotate(check.begin(), check.begin() + idxmin, check.end());

    for(int i = 0; i < check.size()-1; i++){
        if(check[i].second+1 != check[i+1].first) res = "NO";
    }

    return {check[0].first, check[check.size()-1].second};
 
}


int main(){

    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        for(int i = 2; i <= n; i++){
            int p; cin >> p;
            grafo[p].push_back(i);
        }
        
        for(int i = 1; i <= n; i++){
            int a; cin >> a; 
            if(a != 0) seq[i] = {a,a};
        }
        res = "YES";
        pair<int, int> resenha = dfs(1);
        cout << res << '\n';

        for(int i = 0; i <= n; i++){
            grafo[i].clear();
            visited[i] = 0;
            seq[i] = {};
        }

    }


    return 0;
}