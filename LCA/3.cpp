#include <iostream>
#include <vector>
#define MAXN 200005
#define MAXD 32
using namespace std;

int up[MAXN][MAXD];
vector<int> grafo[MAXN];


int main(){

    ios::sync_with_stdio(false); cin.tie(0);

    int n, q; cin >> n >> q;
    for(int i = 1; i <= n; i++){
        cin >> up[i][0];
    }

    for(int i = 1; i < MAXD; i++){
        for(int j = 1; j <= n; j++){
            up[j][i] = up[up[j][i-1]][i-1];
        }
    }


    while(q--){
        int x, k; cin >> x >> k;
        int res = x;
        for(int i = 0; i < 32; i++){
            if((k&(1<<i)) != 0){
                res = up[res][i];
            }
        }
        cout << res << '\n';
    }

    return 0;
}