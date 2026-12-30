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

    int x, n; cin >> x >> n;

    multiset<int> difs;
    set<int> light;

    light.insert(0); light.insert(x); difs.insert(x);

    for(int i = 0; i < n; i++){
        int p; cin >> p;
        if(p != 0 && p != x){
            int l = *(--light.lower_bound(p));
            int r = *(light.lower_bound(p));
            light.insert(p);
            difs.insert(p-l); difs.insert(r-p);
            difs.erase(difs.find(r-l));

            cout << *difs.rbegin() << " ";
        }
    }

    return 0;
}