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
#define MAX 1000005
using namespace std;

int cnt[MAX];

int main(){

    ios::sync_with_stdio(false); cin.tie(0);

    int n; cin >> n;
    while(n--){
        int x; cin >> x;
        cnt[x]++;
    }

    for(int d = MAX-1; d >= 1; d--){
        int tmp = 0;
        for(int i = d; i <= MAX; i += d){
            tmp += cnt[i];
        }
        if(tmp >= 2){cout << d; return 0;}
    }
    
    return 0;
}