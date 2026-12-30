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

    int t; cin >> t;

    while(t--){
        int a,b,p; cin >> a >> b >> p;
        if(p == 0 || p == 100){
            cout << "A" << '\n'; continue;
        }
        if(p > 0 && p*(a+b) < 50*a){
            cout << "AB" << '\n'; continue;
        }
        if(p*(a+b) == 50*a){
            cout << "B" << '\n'; continue;
        }
        if(p*(a+b) > 50*a && p < 50){
            cout << "BC" << '\n'; continue;
        }
        if(p == 50){
            cout << "C" << '\n'; continue;
        }
        if(p > 50 && p*(a+b) < 50*(2*a+b)){
            cout << "CD" << '\n'; continue;
        }
        if(p*(a+b) == 50*(2*a+b)){
            cout << "D" << '\n'; continue;
        }
        cout << "DA" << '\n';
    }

    return 0;
}