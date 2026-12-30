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
        int n; cin >> n;
        for(int i = 1; i <= n; i++){
            cout << i << " ";
        }
        cout << '\n';
        for(int i = n+1; i <= 2*n; i++){
            if(n > 3 && i == n+1){
                cout << 1 << " ";
            } else {
                cout << i << " ";
            }
            
        }
        cout << '\n';
    }

    return 0;
}