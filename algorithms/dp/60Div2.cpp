#include <iostream>
#include <vector>
#include <string>
#include <set>
#include<cstring>
#include <bitset>
#include <algorithm>
#define vi vector<int>
#define ll long long
#define int long long
using namespace std;
#define MOD 1000000007
#define mat vector<vector<ll> > 

mat multm(mat a, mat b, int s){
    mat res(s, vector<ll>(s,0));
    for(int i = 0; i < s; i++){
        for(int j = 0; j < s; j++){
            ll tmp = 0;
            for(int k = 0; k < s; k++){
                tmp += a[i][k]*b[k][j]%MOD;
            }
            res[i][j] = tmp%MOD;
        }
    }
    return res;
}

mat expm(mat a, ll exp, int s){
    if(exp == 1) return a;
    mat half = expm(a, exp/2, s);
    return exp%2 == 0? multm(half, half, s) : multm(multm(half, half, s), a, s);
}

signed main(){

    ll n, m; cin >> n >> m;

    if(n < m){
        cout << 1; return 0;
    }
    if(n == m){
        cout << 2; return 0;
    }

    mat matriz(m, vector<ll>(m,0));
    matriz[0][0] = 1; matriz[0][m-1] = 1;

    for(int i = 1; i < m;i++){
        matriz[i][i-1] = 1;
    }

    int k = n-m;
    mat mk = expm(matriz, k, m);

    ll ans = mk[0][0]%MOD;

    for(int i = 0; i < m; i++){
        ans += mk[0][i]%MOD;
        ans %= MOD;
    }

    cout << ans;

    return 0;
}