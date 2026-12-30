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

vector<int> organize(vector<int> list, int n){

    vector<int> out;
    for(int i = 0; i < (1<<n); i += 2){
        int a = list[i], b = list[i+1];
        if(a > b) swap (a, b);
        if(a%2 == 1 && b == a+1){
            out.push_back(b/2);
        } else {
            out = {};
            return out;
        }
    }
    return out;
}


signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        vector<int> list;
        for(int i = 0; i < (1<<n); i++){
            int a; cin >> a;
            list.push_back(a);
        }

        int sz = n;
        for(int i = 0; i < n; i++){
            vector<int> out = organize(list, sz);
            if(out.empty()){
                cout << "no" << '\n'; break;
            } else {
                list = out;
                sz--;
            }
        }

        if(list.size() == 1){
            cout << "yes" << '\n';
        }
    }

    return 0;
}