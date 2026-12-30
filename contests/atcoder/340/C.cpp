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
    int ans = n*(63 - __builtin_clzll(n));
    
    int add = n - (1LL << (63 - __builtin_clzll(n)));
    if((n&(n-1)) == 0){
        add = 0;
    }

    cout << ans + 2*add << endl;


    return 0;
}