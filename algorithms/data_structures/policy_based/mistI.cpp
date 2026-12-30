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

typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;


signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    int t; cin >> t;

    while(t--){
        int n, q; cin >> n >> q;
        ordered_set pilha;
        vector<int> topo(n+1, 0);

        for(int i = 1; i <= n; i++){
            int c; cin >> c;
            pilha.insert(q+i);
            if(topo[c] == 0) topo[c] = q+i;
        }

        for(int i = 0; i < q; i++){
            int d; cin >> d;
            int pos = topo[d];
            cout << pilha.order_of_key(pos)+1 << '\n';
            pilha.erase(pos); pilha.insert(q-i); topo[d] = q-i;
        }

        
    }


    return 0;
}