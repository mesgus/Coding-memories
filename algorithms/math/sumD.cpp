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

#define MOD 1000000007

int main(){

    ios::sync_with_stdio(false); cin.tie(0);

    ll n; cin >> n;
    ll d = 1; ll sum = 0;
    while(d <= n){
        ll tmp = n/ (n/d);
        if(tmp > n) tmp = n;
        ll x1 = (n/d)%MOD, d1 = d%MOD, x2 = (tmp-d+1)%MOD, x3 = (x2*(x2-1))%MOD;
        sum += x1*(((((d1*x2)%MOD))%MOD + (x3*((MOD+1)/2))%MOD)%MOD);
        sum %= MOD;
        d = tmp + 1;
    }

    sum = (sum%MOD + MOD)%MOD;

    cout << sum;
    
    return 0;
}