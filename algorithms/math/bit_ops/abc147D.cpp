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
#define mod 1000000007

using namespace std;
using namespace __gnu_pbds;

typedef tree<int , null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;




signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    int n; cin >> n;
    vector<int> list(n);

    for(int i = 0; i < n; i++){
        cin >> list[i];
    }
    
    int res = 0;
    for(int i = 0; i < 60; i++){
        int cnt = 0;
        for(auto a : list){
            if((a >> i)&1LL == 1LL){
                cnt++;
            }
        }

        res +=  (((cnt*(n-cnt))%mod)*((1LL << i)%mod))%mod;
        res %= mod;

    }

    cout << res;

    return 0;
}