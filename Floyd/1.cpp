#include <iostream>
#include <vector>
#include <string>
#include <set>
#include<cstring>
#include <bitset>
#include <algorithm>
#define MAXN 505
#define INF 1e18
#define ll long long

using namespace std;
ll d[MAXN][MAXN];

int main(){

    
    for(int i = 0; i < MAXN; i++){
        for(int j = 0; j < MAXN; j++){
            if(i != j){
                d[i][j] = (ll)INF;
            } else {
                d[i][j] = 0;
            }
        }
    }

    int n, m, q; cin >> n >> m >> q;
    for(int i = 0; i < m; i++){
        ll a, b, c; cin >> a >> b >> c;
        if(c < d[a][b]){
            d[a][b] = c;
            d[b][a] = c;
        }
    }


    for(int k = 1; k <= n; k++){
        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= n; j++){
                d[i][j] = (ll)min(d[i][j], d[i][k]+d[k][j]);
            }
        }
    }

    while(q--){
        int a,b; cin >> a >> b;
        d[a][b] == INF? cout << -1 : cout << d[a][b];
        cout << '\n';
    }

    return 0;
}