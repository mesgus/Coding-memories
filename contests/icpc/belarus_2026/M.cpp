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
#define INF 1000000000000000LL
#define MAX 200005

using namespace std;
using namespace __gnu_pbds;

typedef tree<int , null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

struct edge{
    int a,b, val;
};


vector<int> bellman(vector<edge> edges, int v, int n){
    vector<int> d(n+1, INF);
    d[v] = 0;
    vector<int> sol;
    int neg = -1;

    for(int i = 0; i <= n; i++){
        neg = -1;
        for(auto e: edges){
           
            if(d[e.a] < INF && d[e.b] > d[e.a] +e.val){
                d[e.b] = max(-INF, d[e.a] + e.val);
                neg = 1;
            }
        }
    }
    

    if(neg == 1) return sol;
    for(int i = 0; i <= n; i++){
        sol.push_back(d[i]);
    }
    return sol;
}

int parent[MAX], tam[MAX], dif[MAX];

int find(int a){
    if(parent[a] == a) return a;
    int r = find(parent[a]);
    dif[a] += dif[parent[a]];
    return parent[a] = r;
}

bool unite(int a, int b, int s){
    int ra = find(a);
    int rb = find(b);
    if(ra == rb) return (dif[a]-dif[b] == s);
    int d = dif[a] -dif[b] -s;
    if(tam[rb] > tam[ra]){
        swap(ra, rb); d = -d;
    }
    parent[rb] = ra;
    dif[rb] = d;
    tam[ra] += tam[rb];
    return true;
}

signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m; cin >> n >> m;
    vector<edge> edges;

    for(int i = 0; i <= n; i++){
        parent[i] = i; 
        tam[i] = 1;
    }

    for(int i = 0; i < m; i++){
        int l,r,s; cin >> l >> r >> s;
        if(unite(r, l-1, s) == false){
            cout << "NO"; return 0;
        }
    }

    for(int i = 1; i <= n; i++){
        int R = find(i);
        int L = find(i-1);
        if(R != L){
            edges.push_back({L, R, dif[i-1]-dif[i]+1});
            edges.push_back({R, L, dif[i]-dif[i-1]});
        } else {
            if(dif[i]-dif[i-1] != 0 && dif[i]-dif[i-1] != 1){
                cout << "NO"; return 0;
            } 
        }
        
    }

    vector<int> sol = bellman(edges, find(0), n);
    if(sol.empty()){
        cout << "NO"; return 0;
    }

    cout << "YES" << endl;

    for(int i = 0; i < n; i++){
        int res;
        res = sol[find(i+1)] - sol[find(i)] + dif[i+1] - dif[i];
        cout << res << " ";
    }

    return 0;
}