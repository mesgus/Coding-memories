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

using namespace std;

#define MAX 300005
#define MOD 1000000007
int freq[MAX];
ll ngcd[MAX][8];

ll fact[MAX];

ll powmod(ll a, ll exp){
    if(exp == 1) return a;
    ll ans = powmod(a, exp/2);
    return exp%2 == 0? (ans*ans)%MOD : (((ans*a)%MOD)*ans)%MOD;
}

ll bin(ll a, ll b){
    if(a < b) return 0;
    return ((fact[a])*powmod((fact[b] * fact[a-b])%MOD, MOD-2))%MOD;
}

int main(){

    ios::sync_with_stdio(false); cin.tie(0);

    int n; cin >> n;
    for(int i = 0; i < n; i++){
        int a; cin >> a;
        freq[a]++;
    }

    fact[0] = 1;
    for(int i = 1; i < MAX; i++){
        fact[i] = (fact[i-1]*i)%MOD;
    }

    for(int i= MAX-1; i >= 1; i--){
        ll cnt = 0;
        for(int j = i; j < MAX; j += i){
            cnt += freq[j];
        }
        for(int j = 1; j < 8; j++){
            ngcd[i][j] = bin(cnt, j);
            for(int k = 2*i; k < MAX; k += i){
                ngcd[i][j] = (ngcd[i][j]- ngcd[k][j]+MOD)%MOD;
            }
        }
    }

    int res = -1;
    for(int i = 1; i < 8; i++){
        if(ngcd[1][i] != 0){
            res = i; break;
        }
    }
    cout << res;
    
    return 0;
}