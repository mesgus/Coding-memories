#include <iostream>
#include <vector>
#include <string>
#include <set>
#include <cstring>
#include <bitset>
#include <algorithm>
#include <numeric>
#include <iomanip>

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
    vector<int> lista(n);
    for(int i = 0; i < n; i++){
        cin >> lista[i];
    }

    sort(lista.begin(), lista.end());
    int l = lista[n/2];
    int res = 0;
    for(auto x: lista){
        res += abs(x-l);
    }

    cout << res << endl;

    return 0;
}