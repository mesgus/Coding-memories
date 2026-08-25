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
#define MAXI 105
#define MAXJ 10005
using namespace std;

int dp[MAXI][MAXJ];


int main(){

    int n; cin >> n;
    vi car(n);

    for(int i = 0; i < n; i++){
        cin >> car[i];
    }
    for(int i = 0; i <= n; i++){
        dp[i][0] = 1;
    }

    int sum = accumulate(car.begin(), car.end(), 0);
    if(sum%2){
        cout << -1; return 0;
    }

    for(int i = 1; i <= n; i++){
        for(int j = 1; j < MAXJ; j++){
            if(j < car[i-1]){
                dp[i][j] = dp[i-1][j];
            } else {
                dp[i][j] = (dp[i-1][j])||(dp[i-1][j-car[i-1]]);
            }
        }
    }

    sum /= 2;
    if(!dp[n][sum]){
        cout << -1; return 0;
    }

    vi arrA, arrB;
    int tmp = sum;
    for(int i = n; i > 1; i--){
        if(dp[i-1][tmp]){
            arrB.push_back(car[i-1]);
        } else {
            arrA.push_back(car[i-1]);
            tmp -= car[i-1];
        }
    }
    tmp > 0? arrA.push_back(car[0]) : arrB.push_back(car[0]);

    int sumA = sum, sumB = sum;

    for(int i = 0; i < n; i++){
        if(sumA >= sumB){
            cout << arrA.back() << " ";
            sumA -= arrA.back();
            arrA.pop_back();

        } else {
            cout << arrB.back() << " ";
            sumB -= arrB.back();
            arrB.pop_back();
        }
    }

    return 0;
}