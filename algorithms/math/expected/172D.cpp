#include <iostream>
#include <vector>
#include <string>
#include <set>
#include <cstring>
#include <bitset>
#include <algorithm>
#include <numeric>
#include <iomanip>

#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

#define vi vector<int>
#define ll long long
#define int long long
#define MAXN 100005

using namespace std;
using namespace __gnu_pbds;

typedef tree<int , null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;


vector<int> grafo[MAXN];
double ans;

void dfs(int v, int p, double prof){
    ans += 1/prof;
    for(auto u: grafo[v]){
        if(u != p){
            dfs(u, v, prof+1);
        }
    }
}

signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    int n; cin >> n;
    for(int i = 0; i < n-1; i++){
        int a, b; cin >> a >> b;
        grafo[a].push_back(b);
        grafo[b].push_back(a);
    }


    ans = 0;
    dfs(1, 0, 1);
    cout << fixed << setprecision(20) << ans << endl;


    return 0;
}