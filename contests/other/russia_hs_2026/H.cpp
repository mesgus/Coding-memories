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

        int n, k; cin >> n >> k;
        vector<int> grass(n);

        for(int i = 0; i < n; i++){
            cin >> grass[i];
        }

        sort(grass.begin(), grass.end());

        vector<pair<int, int>> mows(k);

        for(int i = 0; i < k; i++){
            int m, c; cin >> m >> c;
            mows[i] = {c,-m};
        }

        sort(mows.begin(), mows.end());

        int res = 0;
        int limpo = 0;

        for(auto m: mows){
            int l = upper_bound(grass.begin(), grass.end(),-m.second)-grass.begin();
            
            if(l > limpo){
                res += (l-limpo)*m.first;
                limpo = l;
            }
        }

        cout << ((limpo == n)? res : -1) << '\n';

    }

    return 0;
}