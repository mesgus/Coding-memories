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
#define MAX 200005

using namespace std;
using namespace __gnu_pbds;

typedef tree<int , null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

int parent[MAX], tam[MAX];

int find(int a){
    if(parent[a] == a) return a;
    return (parent[a] = find(parent[a]));
}

int res;

void unite(int a, int b){
    a = find(a);
    b = find(b);
    if(a != b){
        if(tam[b] > tam[a]) swap(a,b);
        parent[b] = a;
        res -= tam[a]*(tam[a]-1)/2;
        res -= tam[b]*(tam[b]-1)/2;
        tam[a] += tam[b];
        res += tam[a]*(tam[a]-1)/2;
    }
}



signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m; cin >> n >> m;
    vector<pair<int, pair<int, int> > > edges;
    
    for(int i = 0; i < n-1; i++){
        int u, v, w; cin >> u >> v >> w;
        edges.push_back({w, {u,v}});
        edges.push_back({w, {v, u}});
    }

    for(int i =1; i <=n; i++){
        tam[i] = 1;
        parent[i] = i;
    }

    vector<pair<int,int> > query;
    for(int i = 0; i < m; i++){
        int q; cin >> q;
        query.push_back({q, i});
    }

    sort(query.begin(), query.end());
    sort(edges.rbegin(), edges.rend());

    res = 0;
    vector<int> ans (m);

    for(auto q : query){
        while(!edges.empty() && edges.back().first <= q.first){
            unite(edges.back().second.first, edges.back().second.second);
            edges.pop_back();
        }
        ans[q.second] = res;
    }

    for(auto x : ans){
        cout << x << " ";
    }

    return 0;
}