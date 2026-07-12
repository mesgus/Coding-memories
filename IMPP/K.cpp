#include <iostream>
#define MAXN 80005
#define ll long long
#define MOD 998244353

using namespace std;

ll dp[MAXN];

int main(){


    int N, K; cin >> N >> K;
    dp[0] = 1;
    for(int i = 1; i <= N; i++){
        if(i != K){
            for(int j = 0; j <= N; j++){
                dp[j+i] += dp[j];
                dp[j+i] %= MOD;
            }
        }
    }

    cout << dp[N];


    return 0;
}