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
    int neg = -1;
    for(int i = 0; i <= n; i++){
        neg = -1;
        for(auto e: edges){
            if(d[e.a] < INF && d[e.b] > d[e.a] + e.val){
                d[e.b] = max(-INF, d[e.a] + e.val);
                neg = 1;
            }
        }

    }
    if(neg == 1) return -1;
    return -d[0];
}


signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m; cin >> n >> m;
    vector<edge> edges;

    for(int i = 0; i < m; i++){
        int l, r, s; cin >> l >> r >> s;
        edges.push_back({r,l-1,-s});
        edges.push_back({l-1,r,s});
    }

    for(int i = 1; i <= n; i++){
        edges.push_back({i,i-1,-1});
    }

    cout << bellman(edges, n, n) << endl;
    

    return 0;
}