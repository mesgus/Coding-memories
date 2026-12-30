#include <iostream>
#include <vector>
#include <string>
#include <set>
#include <cstring>
#include <bitset>
#include <algorithm>
#include <numeric>

#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

#define vi vector<int>
#define ll long long
#define int long long
#define INF 1000000000000000000LL 

using namespace std;
using namespace __gnu_pbds;

typedef tree<int , null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

struct edge{
    int a, b, val;
};


int bellman(vector<edge> edges, int v, int n){
    vector<int> d(n+1, INF);
    d[v] = 0;
    for(int i = 0; i < n; i++){
        for(auto e : edges){
            if(d[e.a] < INF && d[e.b] > d[e.a] + e.val){
                d[e.b] = max(-INF, d[e.a] + e.val);          
            }
        }
    }

    for(int i = 0; i < n; i++){
        for(auto e : edges){
            if(d[e.a] < INF && d[e.b] > d[e.a] + e.val){
                d[e.b] = max(-INF, d[e.a] + e.val);  
                d[e.b] = -INF;        
            }
        }
    }

    return (d[n] == -INF? 1 : d[n]);
}


signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m; cin >> n >> m;
    vector<edge> edges;
    for(int i =0; i < m; i++){
        int a,b,x; cin >> a >>b >> x;
        edges.push_back({a,b,-x});
    }

    cout << -bellman(edges, 1, n);

    return 0;
}