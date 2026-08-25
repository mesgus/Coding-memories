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

using namespace std;
#define MAX 21

int dp1[1 << MAX];

int main(){

    ios::sync_with_stdio(false); cin.tie(0);

    int n; cin >> n;

    for(int i = 0; i < n; i++){
        cin >> dp1[i];
    }

    for(int i = 0; i < MAX; i++){
        for(int mask = 0; mask < (1<<MAX); mask++){
            if(mask&(1<<i)) dp1[mask] ^= dp1[mask^(1<<i)];
        }
    }

    for(int i = 0; i < n; i++){
        cout << dp1[i] << " ";
    }

    
    return 0;
}