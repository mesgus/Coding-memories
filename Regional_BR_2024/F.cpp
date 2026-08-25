#include <iostream>
#include <vector>
#include <string>
#include <set>
#include<cstring>
#include <bitset>
#include <algorithm>
#define vi vector<int>
#define ll long long
#define MAXN 50
using namespace std;

ll F[MAXN];

ll fib(int n){
    if(n ==  0 || n == 1) return 1;
    if(F[n] != 0) return F[n];
    int fa = fib(n-1), fb = fib(n-2);
    return F[n] = fa + fb;
}

int main(){

    int n; cin >> n;
    cout << fib(n);
    
    return 0;
}