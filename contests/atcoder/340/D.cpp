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
#define INF 1000000000000000000
using namespace std;
using namespace __gnu_pbds;

typedef tree<int , null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;


vector<pair<int, int> > grafo[MAXN];
int dist[MAXN]; 
int n;

void djikstra(){

    fill(dist, dist+MAXN, INF);
    dist[1] = 0;

    priority_queue<pair<int,int> > p;
    p.push({0, 1});

    while(!p.empty()){
        int l = -p.top().first;
        int v = p.top().second;
        p.pop();

        if(dist[v] != l) continue;
    
        for(auto e: grafo[v]){
            if(dist[v] + e.second < dist[e.first]){
                dist[e.first] = dist[v] + e.second;
                p.push({-dist[e.first], e.first});
            }
            
        }

    }  

}

signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n;

    for(int i = 1; i <= n-1; i++){
        int a,b,x; cin >> a >> b >> x;
        grafo[i].push_back({i+1, a});
        grafo[i].push_back({x, b});
    }

    djikstra();

    cout << dist[n];

    return 0;
}