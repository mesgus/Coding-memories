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

    int n,p,w, d; cin >> n >> p >> w >> d;

    int x, y;
    int g = euc(w, d, x ,y);
    if(p%g != 0){
        cout << -1;
    } else {
        int mod = abs(w/g);
        y = (y%mod + mod)%mod;
        y = (y*((p/g)%mod))%mod;
        x = (p - y*d)/w;

        if(x + y <= n && x >= 0){
            cout << x << " " << y << " " << (n-x-y);
        } else {
            cout << -1;
        }
    }

    return 0;
}