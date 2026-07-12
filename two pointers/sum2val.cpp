#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

typedef long long ll;


int main(){

    ll n, x, a;
    cin >> n >> x;
    vector<pair<ll, ll> > lista;

    for(int i = 1; i <= n; i++){
        cin >> a;
        lista.push_back({a, i});
    }

    sort(lista.begin(), lista.end());

    int L = 0, R = n-1;

    while(L < R){
        int s = lista[R].first + lista[L].first;
        if(s == x){
            cout << lista[R].second << " " << lista[L].second;
            return 0;
        }
        if(s > x) R--;
        if(s < x) L++;
    }


    cout << "IMPOSSIBLE";

    return 0;
}