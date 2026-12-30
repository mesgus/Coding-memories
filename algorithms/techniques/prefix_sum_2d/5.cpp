#include <iostream>
#include <vector>
#include <string>
#include <set>
#include<cstring>
#include <bitset>
#include <algorithm>
#include <numeric>
#define vi vector<int>
#define ll long long
#define int long long

using namespace std;


signed main(){

    ios::sync_with_stdio(false); cin.tie(0);

    int t; cin >> t;

    while(t--){
        int n, q; cin >> n >> q;
        string s; cin >> s; s = '#' + s;

        vector<vector<int> > prefix(26, vector<int>(n+1, 0));

        for(int i = 1; i <= n; i++){
            for(int l = 0; l < 26; l++){
                prefix[l][i] = prefix[l][i-1];
            }
            int l = s[i] - 'a';
            prefix[l][i]++;
        }

        while(q--){
            int l, r; cin >> l >> r;
            char c; cin >> c;
            int p = c - 'a';
            int res = 0;
            int modl = (l%n == 0? n : l%n);
            int modr = (r%n == 0? n : r%n);
            if(r > l+(n-modl)){
                res += prefix[p][n]-prefix[p][modl-1]+prefix[p][modr];
                int mult = (r-l-modr)/n;
                res += mult*(prefix[p][n]);
            } else {
                res += prefix[p][modr] - prefix[p][modl-1];
            }

            cout << res << '\n';

        }

    }
    
    return 0;
}