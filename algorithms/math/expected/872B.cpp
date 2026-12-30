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
#define MOD 1000000007

using namespace std;
using namespace __gnu_pbds;

typedef tree<int , null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

vector<int> grafo[MAXN];
int parent[MAXN], suba[MAXN], fatorial[MAXN];

int dfs(int v, int p){
    parent[v] = p;
    if(grafo[v].empty()){
        return suba[v] = 0;
    }

    for(auto u : grafo[v]){
        if(u != p){
            suba[v] += dfs(u,v) + 1;
        }
    }

    return suba[v];
}

int expm(int a, int e, int mod){
    if(a == 0) return 0;
    if(a == 1) return 1;
    if(e == 0) return 1;
    if(e == 1) return a%mod;
    int half = expm(a,e/2,mod);
    int out = (half*half)%mod;
    return ((e%2 == 0)? out : (out*a)%mod);
}

int inv(int a, int mod){
    return expm(a, mod-2, mod);
}

int comb(int a, int b){
    return ((fatorial[a]*inv(fatorial[b], MOD)%MOD)*inv(fatorial[a-b], MOD))%MOD;
}

signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    fatorial[0] = 1;
    for(int i = 1; i < MAXN; i++){
        fatorial[i] = (i*fatorial[i-1])%MOD;
    }

    int n, k; cin >> n >> k;
    if(k%2 == 1){
        cout << 1;
        return 0;
    }
    vector<pair<int, int> > edges;

    for(int i = 0; i < n-1; i++){
        int a,b; cin >> a >> b;
        grafo[a].push_back(b);
        grafo[b].push_back(a);
        edges.push_back({a,b});
    }

    dfs(1,0);

    int ans = 1;
    for(auto e: edges){
        int a = e.first, b = e.second;
        if(parent[a] != b) swap(a,b);
        int cnt = suba[a]+1;
        if(k/2 <= cnt && k/2 <= n -cnt){
            ans += ((comb(cnt, k/2)*comb(n-cnt, k/2)%MOD)*inv(comb(n,k), MOD))%MOD;
        }
    }

    cout << (MOD + ans)%MOD<< endl;

    return 0;
}