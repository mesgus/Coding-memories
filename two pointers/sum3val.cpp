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

    for(int k = 0; k < n-2; k++){
        int L = k+1, R = n-1;
        while(L < R){
            int s = lista[R].first + lista[L].first + lista[k].first;
            if(s == x){
                cout << lista[R].second << " " << lista[L].second << " " << lista[k].second;
                return 0;
            }
            if(s > x) R--;
            if(s < x) L++;
        }
    }

    cout << "IMPOSSIBLE";

    return 0;
}