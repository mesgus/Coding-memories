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

        set<int> nums;
        for(int i = 0; i < n; i++){
            int a; cin >> a;
            nums.insert(a);
        }

        if(nums.size() == 1){
            cout << 0 << '\n'; continue;
        }

        if(nums.size() == 2){
            cout << (*nums.rbegin() - *nums.begin())+k << '\n';
        } else {
            cout << (*nums.rbegin() - *nums.begin())+2*k << '\n';
        }
    }

    return 0;
}