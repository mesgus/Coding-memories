#include <iostream>
#include <vector>
#include <cmath>
#define ll long long
#define MAXN 200005
using namespace std;

vector<int> grafo[MAXN];
int subsize[MAXN], pai[MAXN];

void dfs(int v, int p){
    subsize[v] = 1;
    pai[v] = p;
    for(auto u: grafo[v]){
        if(pai[v] != u){
            dfs(u, v);
            subsize[v] += subsize[u];
        }
    }
}

int main(){

    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        vector<int> squares;
        for(int i = 1; i <= n; i++){
            ll a; cin >> a;
            ll sqr = round(sqrtl(a));
            if(a == sqr*sqr){
                squares.push_back(i);
            }
        }

        for(int i = 0; i < n-1; i++){
            int u, v; cin >> u >> v;
            grafo[u].push_back(v);
            grafo[v].push_back(u);
        }

        dfs(1, 0);
        ll res = 0;
        for(auto v: squares){
            ll s1 =0, s2 =0, s3 = 0;
            for(auto u: grafo[v]){
                ll tmp;
                if(u == pai[v]){
                    tmp = n-subsize[v];
                } else {
                    tmp = subsize[u];
                }
                s3 += tmp*s2;
                s2 += tmp*s1;
                s1 += tmp; 
            }
            res += (s2 + s3);
        }

        cout << res << '\n';

        for(int i = 0; i <= n; i++){
            grafo[i].clear();
            subsize[i] = 0;
            pai[i] = 0;
        }

    }

    return 0;
}