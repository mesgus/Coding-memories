#include <iostream>
#include <vector>
#define matriz vector<vector<int> >
#define ll long long
#define MOD 1000000007
using namespace std;

matriz mult(const matriz &A, const matriz &B){
    int n = A.size();
    matriz res(n, vector(n, 0));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            ll tmp = 0;
            for(int k = 0; k < n; k++){
                tmp += (ll)A[i][k]*B[k][j];
                tmp %= MOD;
            }
            res[i][j] = tmp%MOD;
        }
    }
    return res;
}

matriz expo(ll e, const matriz &base){

    if(e == 1) return base;

    int n = base.size();
    matriz res(n, vector(n, 0));
    matriz half;

    if(e%2 == 0){
        half = expo(e/2, base);
    } else {
        half = expo((e-1)/2, base);
    }

    res = mult(half, half);
    if(e%2 == 1){
        res = mult(res, base);
    }

    return res;
}



int main(){


    matriz fib{{0,1}, {1 ,1}};
    ll n; cin >> n;
    if(n==0){cout << 0; return 0;}
    matriz res = expo(n, fib);
    cout << res[0][1];


    return 0;
}