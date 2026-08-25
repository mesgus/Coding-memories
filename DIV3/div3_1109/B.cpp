#include <iostream>
#define ll long long


using namespace std;


int main(){

    int t; cin >> t;
    while(t--){
        ll n; cin >> n;
        ll s = 0; string res = "YES";
        for(ll i = 1; i <= n; i++){
            ll a; cin >> a;
            s += a;
            s >= (i*(i+1))/2 ? res = res : res = "NO";
        }
        cout << res << '\n';
    }


    return 0;
}