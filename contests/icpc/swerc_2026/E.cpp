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

    string a,b,c;

    int n; cin >> n;
    for(int i = 0; i < n; i++){
        string s; cin >> s;
        if(i == 0) a = s;
        if(i == 1) b = s;
        if(i == 2) c = s;
    }

    cout << a << " " << b << '\n';
    cout << c << " " << a << '\n';
    cout << b << " " << c << '\n';
    return 0;
}