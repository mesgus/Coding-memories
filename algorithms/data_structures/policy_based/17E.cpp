#include <iostream>
#include <vector>
#include <string>
#include <set>
#include <cstring>
#include <bitset>
#include <algorithm>
#include <numeric>

#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

#define vi vector<int>
#define ll long long
#define int long long

using namespace std;
using namespace __gnu_pbds;

typedef pair<int, pair<int, int>> T;

typedef tree<pair<int, int> , null_type, less<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;




signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, k; cin >> n >> k;
    ordered_set radios;
    vector<T> consult(n);
    for(int i = 0; i < n; i++){
        int x,r,f; cin >> x >> r >> f;
        consult[i] = {r,{f, x}};
    }

    sort(consult.begin(), consult.end());

    for(auto x : consult){
        pair<int, int> loc = x.second;
        radios.insert(loc);
    }

    int ans = 0;

    for(int i = 0; i < n; i++){
        auto tower = *radios.begin();
        int r = consult[i].first;
        int x =consult[i].second.second;
        int f = consult[i].second.first;

        for(int freq = f - k; freq <= f + k; freq++){
            ans += radios.order_of_key({freq, x+r+1}) -
                    radios.order_of_key({freq, x-r});
        }
        radios.erase(consult[i].second);
    }

    cout << (ans-n) << endl;

    return 0;
}