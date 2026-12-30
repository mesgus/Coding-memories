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




signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);
 
    int n; cin >> n;
    
    vector<int> height;
    for(int i = 0; i < n; i++){
        int x, y; cin >> x >> y;
        if(i%2) height.push_back(y);
    }

    int res = 0;

    for(int i = 1; i <= n/2 ; i++){
        if(height[(i-1)%(n/2)] < height[i%(n/2)] && height[(i+1)%(n/2)] < height[i%(n/2)]) res++;
    }
    
    cout << max(1LL, res);

    return 0;
}