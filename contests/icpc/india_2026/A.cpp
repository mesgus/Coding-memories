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
        int n, x; cin >> n >> x;
        vector<int> itens(n);
        vector<int> prefix(n+1);
        prefix[0] = 0;
        for(int i = 0; i < n;i++){
            cin >> itens[i];
            prefix[i+1] = itens[i] + prefix[i];
        }

        int profit = 0, candidate = 0;
        for(int i = 0; i < n; i++){
            if(x > 0){
                if(x >= itens[i]){
                    x -= itens[i];
                } else {
                    int tmp = profit + prefix[n] - prefix[i+1] - n+i+1;
                    if(tmp > candidate) candidate = tmp;
                    profit += itens[i] - x;       
                }
            } else {
                profit += itens[i] - 1;
            }
        }

        cout << max(profit, candidate) << '\n';
    }

    return 0;
}