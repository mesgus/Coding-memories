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
    return(parent[a] = find(parent[a]));
}

int unite(int a, int b){
    a = find(a);
    b = find(b);
    if(a != b){
        if(tam[b] > tam[a]) swap(a,b);
        parent[b] = a;
        tam[a] += tam[b];
    }
    return tam[a];
}



signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);


    int t; cin >> t;
    while(t--){

        int n, m,k; cin >> n >> m >> k;
        vector<pair<int, pair<int,int> > > edges;


        for(int i = 0; i < m; i++){
            int x, y, s; cin >> x >> y >> s;
            edges.push_back({s, {x, y}});
        }

        sort(edges.begin(), edges.end());

        for(int i = 1; i <= n; i++){
            tam[i] = 1;
            parent[i] = i;
        }

        int res = 0, add = 0;

        for(auto e : edges){
            if(find(e.second.first) != find(e.second.second)){
                if(e.first > k) {
                    res += (e.first-k);
                    add = 0;
                } else {
                    add = k - e.first;
                }
                int sz = unite(e.second.first, e.second.second);
                if(sz == n) break;
            } 
        }

        if(add != 0){
            for(auto e: edges){
                add = min(abs(k-e.first), add);
            }
        }

        cout << res + add << '\n';

    }

    return 0;
}