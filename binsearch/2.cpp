#include <iostream>
#define ll long long
using namespace std;


int main(){

    ll n; cin >> n;
    int res = 1, index = 1;
    for(ll i = 2; i <= n*n; i++){
        int jump = 0;
        for(int d = 1; d*d <= i; d++){
            if(i%d == 0) {
                if(d <= n && i/d <= n)
                jump += 2;
                if(d*d == i) jump--;
            }
        }
        index += jump;

        if(index >= (n*n)/2 + 1) {res = i; break;}
    }

    cout << res;

    return 0;
}