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
#define int long long

using namespace std;

#define MAX 1005
int matriz[MAX][MAX];
int prefix[MAX][MAX];

signed main(){

    ios::sync_with_stdio(false); cin.tie(0);

    int n, q; cin >> n >> q;

    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            char a; cin >> a;
            prefix[i][j] = prefix[i-1][j] + prefix[i][j-1] - prefix[i-1][j-1];
            prefix[i][j] += (a == '*'? 1 : 0);
        }
    }

    while(q--){
        int y1,x1,y2,x2; cin >> y1 >> x1 >> y2 >> x2;
        int res = prefix[y2][x2] + prefix[y1-1][x1-1]
                  - prefix[y1-1][x2] - prefix[y2][x1-1];
                  cout << res << '\n';
    }
    
    
    return 0;
}