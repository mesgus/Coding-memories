#include <iostream>
#include <cstring>
#define MAXM 200005
#define MAXN 200005
#define MOD 676767677
#define ll long long
using namespace std;

int arrb[MAXN];
int sit[MAXM];
int add[MAXM];
int main(){

    int t; cin >> t;
    while(t--){
        int n, m; cin >> n >> m;
        for (int i = 0; i <= m; i++) {sit[i] = 0; add[i]=0;}
        for(int i = 1; i <= n; i++){
            cin >> arrb[i];
            sit[arrb[i]]++;
            add[arrb[i]]++;
        }
        for(int i = 1; i <= m; i++){
            sit[i] += sit[i-1];
            sit[i] %= MOD;
        }

        ll res = 1;
        for(int i = 1; i <= n; i++){
            if(arrb[i] > 0){
                if(i == 1){
                    if(arrb[1]-arrb[2] == 1){
                        res *= sit[arrb[2]];
                        res %= MOD;
                    } else if(arrb[1]-arrb[2] <= 0){
                        res = 0;
                    } else {
                        res *= add[arrb[1]-1];
                        res %= MOD;
                    }
                } else if (i == n){
                    if(arrb[n]-arrb[n-1] == 1){
                        res *= sit[arrb[n-1]];
                        res %= MOD;
                    } else if(arrb[n]-arrb[n-1] <= 0){
                        res = 0;
                    } else {
                        res *= add[arrb[n]-1];
                        res %= MOD;
                    }
                } else {
                    if(arrb[i] <= arrb[i-1] && arrb[i] <= arrb[i+1]){
                        res = 0;
                    } else {
                        int viz = min(arrb[i-1], arrb[i+1]);
                        if(arrb[i]-viz == 1){
                            res *= sit[viz];
                            res %= MOD;
                        } else {
                            res *= add[arrb[i]-1];
                            res %= MOD;
                        }
                    }
                }
            }
            
        }

        cout << res << '\n';
    }


    return 0;
}