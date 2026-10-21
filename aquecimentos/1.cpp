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

    int n; cin >> n;
    vector<int> pref(n+1, 0);
    for(int i = 1; i <= n; i++){
        cin >> pref[i];
        pref[i] += pref[i-1];
    }

    int minp = pref[0];
    int ans = pref[1];

    for(int i = 1; i <= n; i++){
        minp = min(minp, pref[i-1]);
        ans = max(ans, pref[i]-minp);
    }


    cout << ans;
    
    return 0;
}