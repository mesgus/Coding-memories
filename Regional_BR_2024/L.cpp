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

int bitcnt[32];

int main(){

    int n; cin >> n;
    for(int i = 0; i < n; i++){
        int a; cin >> a;
        for(int j = 0; j < 32; j++){
            if((a>>j)&1){
                bitcnt[j]++;
            } 
        }
    }

    vector<int> res(n, 0);
    for(int i = 0; i < n; i++){
        for(int j = 0; j < 32; j++){
            if(bitcnt[j] > i) res[i] += (1<<j);
        }
        cout << res[i] << " ";
    }
    
    return 0;
}