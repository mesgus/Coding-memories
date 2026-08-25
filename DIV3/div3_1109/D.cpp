#include <iostream>
#include <vector>
#include <algorithm>
#define ll long long


using namespace std;


int main(){

    int t; cin >> t;
    while(t--){
        int  n,m; cin >> n >> m;
        vector<ll> arr(n);
        vector<ll> posts(m);
        vector<ll> blocks(m);
        vector<ll> pref(n, 0);
        for(int i = 0; i < n; i++){
            cin >> arr[i];
        }
        for(int i = 0; i < m; i++){
            int b; cin >> b;
            posts[i] = b-1;
        }
        sort(posts.begin(), posts.end());

        pref[0] = arr[0];
        for(int i = 1; i < n; i++){
            pref[i] = pref[i-1]+arr[i];
        }

        blocks[0] = pref[posts[0]];
        for(int i = 1; i < m; i++){
            blocks[i] = pref[posts[i]] - pref[posts[i-1]];      
        }
        

        ll res = 0;
        for(auto x: blocks){
            res += abs(x);
        }

        res += (pref[n-1] - pref[posts[m-1]]);

        cout << res << '\n';

    }


    return 0;
}