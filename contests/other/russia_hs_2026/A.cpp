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

    int a1, b1,c1, a2, b2,c2; cin >> a1 >> b1 >> c1 >> a2 >> b2 >> c2;
    cout << max(a1,a2)+max(b1,b2)+max(c1,c2) << " " << a1+a2+b1+b2+c1+c2;

    return 0;
}