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
#define MAXX 1000005
using namespace std;

int factor[MAXX];

void crivo(){
    for(int i = 2; i <= MAXX; i++){
        if(factor[i] == i){
            for(int j = 2*i; j <= MAXX; j += i){
                if(factor[j] == j){
                    factor[j] = i;
                }
            }
        }
    }
}

int main(){

    ios::sync_with_stdio(false); cin.tie(0);

    int n; cin >> n;

    for(int i = 0; i <= MAXX; i++){
        factor[i] = i;
    }
    crivo();
    while(n--){
        int x; cin >> x;
        
        int res =1;
        while(x > 1){
            int p = factor[x];
            int cnt = 1;
            while(factor[x] == p){
                x /= factor[x];
                cnt++;
            }
            res *= (cnt);
        }
        
        cout << res << '\n';
    }
    
    return 0;
}