#include <iostream>
#include <vector>
#define ll long long
using namespace std;

bool f(ll x, ll t, vector<int> m){
    ll prod = 0;
    for(auto k: m){
        prod += (ll) x/k;
        if (prod >= t) return true;
    }
    return false;
}

int main(){

    int n, t; cin >> n >> t;
    vector<int> maq(n);

    for(int i = 0; i < n; i++){
        cin >> maq[i];
    }

    ll hi = 1e18, lo = 1;
    while(lo < hi){
        ll mid = (lo + hi) / 2;
        if(f(mid, t, maq)){
            hi = mid;
        } else {
            lo = mid + 1;
        }
    }

    cout << hi;

    return 0;
}