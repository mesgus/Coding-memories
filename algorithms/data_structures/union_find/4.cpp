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

int parent[MAX], tam[MAX], dif[MAX];

int find(int a){
    if(parent[a] == a) return a;
    int r = find(parent[a]);
    dif[a] += dif[parent[a]];
    parent[a] = r;
    return r;
}

bool unite(int a, int b, int s){
    int ra = find(a);
    int rb = find(b);
    if(ra == rb) return (dif[a]-dif[b] == s);
    int d = dif[a] -dif[b] -s;
    if(tam[rb] > tam[ra]){
        swap(ra,rb);
        d = -d;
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

    int n, q; cin >> n >> q;
    vector<int> res = {};

    for(int i = 1; i <= n; i++){
        parent[i] = i;
        tam[i] = 1;
        dif[i] = 0;
    }

    for(int i = 1; i <= q; i++){
        int a, b, d; cin >> a >> b >> d;
        if(unite(a,b,d)) res.push_back(i);
    }

    for(auto x: res){
        cout << x << " ";
    }

    return 0;
}