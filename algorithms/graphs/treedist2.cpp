#include <iostream>
#include <vector>
#include <string>
#include <set>
#include <cstring>
#include <bitset>
#include <algorithm>
#include <numeric>
#include <iomanip>
#include <queue> 

#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

#define vi vector<int>
#define ll long long
#define int long long
#define MAXN 200005


using namespace std;
using namespace __gnu_pbds;

typedef tree<int , null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;


pair<int, int> down[MAXN], up[MAXN];
int parent[MAXN];
vector<int> grafo[MAXN];
int n;

void dfsd(int v, int p){
    if(grafo[v].empty()){
        down[v] = {0,0};
    } else {
        for(auto u: grafo[v]){
            if(u != p){
                dfsd(u, v);
                down[v].second += down[u].second +1;
                down[v].first += down[u].first + down[u].second +1;
            }
        }
    }
}

void bfsu(){

    queue<int> fila;
    fila.push(1);
    up[1].first = 0;
    parent[1] = 0;

    while(!fila.empty()){
        int v = fila.front();
        fila.pop();
        up[v].second = n-1-down[v].second;
        for(auto u: grafo[v]){
            parent[u] = v;
            if(u != parent[v]){
                fila.push(u);
                up[u].first += down[v].first - down[u].first -down[u].second -1
                                +down[v].second -down[u].second -1
                                + up[v].second + up[v].first+1;
            }
        }
    }
    
    
    

}

signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n;

    for(int i = 0; i < n-1; i++){
        int a, b; cin >> a >> b;
        grafo[a].push_back(b);
        grafo[b].push_back(a);
    }

    dfsd(1, 0);
    bfsu();

    for(int i = 1; i <= n; i++){
        cout << up[i].first + down[i].first << " ";
    }


    return 0;
}