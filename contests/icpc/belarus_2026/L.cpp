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
#include <stack>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

#define vi vector<int>
#define ll long long
#define int long long
#define MAXN 200005

using namespace std;
using namespace __gnu_pbds;

typedef tree<int , null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;


struct player{

    int v, a,b,c;

};

signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    int t; cin >> t;

    while(t--){

        int n; cin >> n;
        vector<vector<int> > grafo(n+1);
        vector<player> players;
        string s; cin >> s;
        
        stack<int> lista; 
        int ln = 1, rn = 1;

        for(auto c: s){
            if(c == 'n'){
                grafo[ln].push_back(rn+1);
                grafo[ln].push_back(rn+2);
                grafo[rn+1].push_back(ln);
                grafo[rn+2].push_back(ln);
                lista.push(rn+2);
                ln = rn+1; rn = rn + 2; 
            } else {
                players.push_back({ln,0,0,0});
                if(!lista.empty()){
                    ln = lista.top(); lista.pop();
                }
            }
        }
    }

    return 0;
}