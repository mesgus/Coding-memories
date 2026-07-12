#include <iostream>


using namespace std;

typedef long long ll;

int main(){

    ll n; cin >> n;
    ll a, s = 0;

    for(int i = 0; i < n-1; i++){
        cin >> a;
        s += a;
    }

    cout << (n*(n+1))/2 - s;

  

    return 0;
}