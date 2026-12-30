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


    ios::sync_with_stdio(false); cin.tie(NULL);
    for(int i = 0; i < MAXN; i++){
        for(int j = 0; j < MAXN; j++){
            d[i][j] = INF;
        }
    }

    int n; cin >> n;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            ll v; cin >> v;
            d[i][j] = v;
        }
    }

    vector<ll> res(n), vert(n);
    for(int i = 0; i < n; i++){
        int v; cin >> v;
        vert[i] = v-1;
    }

    reverse(vert.begin(),vert.end());

    int id = n-1;
    vector<bool> in(n, 0);
    for(auto k : vert){
        in[k] = 1;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                d[i][j] = min(d[i][j], d[i][k] + d[k][j]);
            }
        }
        ll sum = 0;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                if(d[i][j] != INF && in[i] && in[j]) sum += d[i][j];
            }
        }
        res[id] = sum; id--;
    }

    for(auto o: res){
        cout << o << " ";
    }


    return 0;
}