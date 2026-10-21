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
int vin[MAX], vout[MAX];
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
        vout[a]++; vin[b]++;
    }

    for(int i = 2; i < n; i++){
        if(vin[i] != vout[i]){
            cout << "IMPOSSIBLE"; return 0;
        }
    }

    if(vout[1]-vin[1] != 1 || vin[n]-vout[n] != 1){
        cout << "IMPOSSIBLE"; return 0;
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