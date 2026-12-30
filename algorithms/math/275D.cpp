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

map<int, int> memo;

int f(int n){
    if(n == 0) return 1;
    auto it = memo.find(n);
    if(it != memo.end()){
        return (*it).second;
    }
    return memo[n] = f(n/2) + f(n/3);
}


signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    
    int n; cin >> n;
    cout << f(n) << endl;

    return 0;
}