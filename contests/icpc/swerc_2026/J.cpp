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
#define MAXN 300005

using namespace std;
using namespace __gnu_pbds;

typedef tree<int , null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;


signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    int t; cin >> t;
    while(t--){

        int n; cin >> n;
        
        vector<pair<string, pair<int,int>>> query(n);
        vector<int> lmax(n), lmin(n);

        for(int i = 0; i < n; i++){
            string s; cin >> s;
            int r,e; cin >> r >> e;
            query[i] = {s, {r-e, r+e}};
            lmax[i] = r+e;
            lmin[i] = r-e;
        }

        sort(lmax.begin(), lmax.end());
        sort(lmin.begin(), lmin.end());
        sort(query.begin(), query.end());

        for(auto q: query){
            cout << q.first << " ";
            int m = 1+ n - (upper_bound(lmax.begin(), lmax.end(), q.second.first) - lmax.begin());
            int M = 1+n - (upper_bound(lmin.begin(), lmin.end(), q.second.second) - lmin.begin());
            if(q.second.first != q.second.second){
                m--;
            }
            cout << M << " " << m << '\n';
        }

    }

    return 0;
}