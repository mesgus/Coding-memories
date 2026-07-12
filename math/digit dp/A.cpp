#include <iostream>
#include <vector>
#include <algorithm>
#define int long long
using namespace std;

int dp[20][2][10];

int solve(int a){

    vector<int> digit;
    while(a > 0){
        digit.push_back(a%10);
        a /= 10;
    }
    digit.emplace_back();
    reverse(digit.begin(), digit.end());

    int n = digit.size();

    for(int k = 0; k < digit[1]; k++){
        dp[1][0][k] = 1;
    }
    dp[1][1][digit[1]] = 1;

    for(int i = 2; i <= n; i++){
        for(int k = 0; k <= 9; k++){
            int tmp = 0;
            for(int kd = 0; kd <= 9; kd++){
                if(kd != k){
                    tmp += dp[i-1][0][kd];
                }
            }

            if(k < digit[i]){
                if(k != digit[i-1]) tmp += dp[i-1][1][digit[i-1]];
            }

            dp[i][0][k] = tmp;
            (((digit[i] == k) && digit[i-1] != k)? dp[i][1][k] = 1 : dp[i][1][k] = 0);
        }
    }

    int cnt = 0;
    for(int i = 0; i <= 9; i++){
        cnt += dp[n][0][i] + dp[n][1][i];
    }

    memset(dp, 0, sizeof(dp));
    return cnt;
}


signed main(){

    int a, b; cin >> a >> b;
    cout << solve(b) - solve(a-1);

    return 0;
}





/// trailing zeros ahhhhhhhhhhhhhhhhhhhhhhhhhhh
// primeira tentativa de digit dp
// muito bagunçado ainda