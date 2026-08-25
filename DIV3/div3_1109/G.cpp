#include <iostream>
#include <vector>
#include <algorithm>
#define ll long long
#define MAXN 200005

using namespace std;

ll segt[4*MAXN];

ll query(int l, int r, int v, int tl, int tr){
    if(l == tl && r == tr) return segt[v];
    if(l > r) return 0; 

    int tm = (tl + tr)/2;
    return max(query(l, min(tm, r), 2*v, tl, tm), 
                query(max(l, tm+1),r,2*v+1, tm+1, tr));
}

void update(ll x, int pos, int v, int tl, int tr){
    if(tl == tr) {
        segt[v] = x;
    } else {
        int tm = (tl+tr)/2;
        if(pos <= tm){
            update(x,pos, 2*v, tl, tm);
        } else {
            update(x, pos, 2*v+1, tm+1, tr);
        }

        segt[v] = max(segt[2*v], segt[2*v+1]);
    }
   
}

int main(){

    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        vector<ll> dp(n+1), arr(n+1);
        vector<vector<pair<ll, ll> > > toadd(n+1);
        
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        
        for(int i = 1; i <= n; i++){
            for(auto u: toadd[i]){
                update(u.first, u.second, 1, 1, n);
            }
            if(arr[i] < n){
                dp[i] = arr[i] + query(1 , i-arr[i]-1, 1, 1, n);
                if(arr[i]+i+1 <= n) toadd[arr[i]+1+i].push_back({dp[i], i});
            }
        }
    
        ll res = (ll)(*max_element(dp.begin(), dp.end()));
        res = max(res, (ll)(*max_element(arr.begin(), arr.end())));
        cout << res << '\n';


        for(int i = 0; i <= n; i++){
            toadd[i].clear();
        }
        for(int i = 0; i <= 4*n; i++){
            segt[i] = 0;
        }

    }


    return 0;
}