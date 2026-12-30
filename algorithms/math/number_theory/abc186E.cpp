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

using namespace std;
using namespace __gnu_pbds;

typedef tree<int , null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

int euc(int a, int b, int& x, int& y){
    if(b == 0){
        x =1; y =0; return a;
    }

    int x1, y1;
    int g = euc(b, a%b, x1, y1);
    x = y1;
    y = x1 - y1*(a/b);
    return g;
}


signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    int t; cin >> t;
    while(t--){
        int n, s, k; cin >> n >> s >> k;

        int m, x;
        int g = euc(k, -n, m, x);
        if(s%g != 0){
            cout << -1;
        } else {
            m *= -s/g;
            int mod = abs(n/g);
            cout << (m%mod + mod)%mod;
        }

        cout << '\n';
    }
    

    return 0;
}