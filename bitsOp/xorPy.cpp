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
#define MAXN 200005


int main(){

    ios::sync_with_stdio(false); cin.tie(0);

    int n; cin >> n;

    int res = 0;
    for(int i = 0; i < n; i++){
        int a; cin >> a;
        if(((n-1)&i) == i) res ^= a;
    }

    cout << res;

    return 0;
}