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

#define MAX 100005
#define MOD 1000000007
int freq[MAX];
ll ngcd[MAX];

ll modpow(ll a, ll exp, ll mod){
    if(exp == 1) return a;
    if(exp == 0) return 1;
    ll ans = (modpow(a, exp/2, mod)*modpow(a, exp/2, mod))%mod;
    return exp%2 == 0? ans : (ans*a)%mod;
}

int main(){

    ios::sync_with_stdio(false); cin.tie(0);

    int n; cin >> n;
    while(n--){
        int a; cin >> a;
        freq[a]++;
    }
    
    for(ll i = MAX-1; i >= 1; i--){
        ll cnt = 0;
        for(int j = i; j < MAX; j += i){
            cnt += freq[j];
        }
        ngcd[i] = modpow(2, cnt, MOD)-1;
        for(int j = 2*i; j < MAX; j += i){
            ngcd[i] -= ngcd[j];
        }
    }

    ngcd[1] = (ngcd[1]%MOD+MOD)%MOD;

    cout << ngcd[1];

    return 0;
}