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

int freq[1<<MAX];
int dp1[1 << MAX], dp2[1<<MAX];

int main(){

    ios::sync_with_stdio(false); cin.tie(0);

    int n; cin >> n;
    vector<int> arr(n);

    for(int i = 0; i < n; i++){
        int x; cin >> x;
        arr[i] = x;
        freq[x]++;
    }

    for(int i = 0; i < (1<<MAX); i++){
        dp1[i] = freq[i];
        dp2[i] = freq[i];
    }

    for(int i = 0; i < MAX; i++){
        for(int mask = 0; mask < (1<<MAX); mask++){
            if(mask&(1<<i)) dp1[mask] += dp1[mask^(1<<i)];
            if(!(mask&(1<<i))) dp2[mask] += dp2[mask^(1<<i)];
        }
    }

    for(auto x: arr){
        cout << dp1[x] << " " 
        << dp2[x] << " "
        << n - dp1[(~x)&((1<<MAX)-1)];
        cout << '\n';
    }

    
    return 0;
}