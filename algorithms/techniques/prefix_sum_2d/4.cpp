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


signed main(){

    ios::sync_with_stdio(false); cin.tie(0);

    int t; cin >> t;
    while(t--){
        int n, m, k; cin >> n >> m >> k;
        vector<vector<int> > grid(n +1, vector<int> (m+1, 0));
        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= m; j++){
                cin >> grid[i][j];
            }
        }

        vector<vector<int> > prefix(n +1, vector<int> (m+1, 0));
        int dif = 0;
        for(int i = 1; i <= n; i++){
            string s; cin >> s; s = '#' + s;
            for(int j = 1; j <= m; j++){
                prefix[i][j] = prefix[i-1][j]+prefix[i][j-1]-prefix[i-1][j-1];
                prefix[i][j] += (s[j] == '0'? 1 : -1);
                dif += (s[j] == '0'? grid[i][j] : -grid[i][j]);
            }
        }

        vector<int> coefs;

        for(int i =1; i +k <= n+1; i++){
            for(int j = 1; j + k <= m+1; j++){
                int tmp = prefix[i+k-1][j+k-1] + prefix[i-1][j-1]
                          - prefix[i-1][j+k-1]- prefix[i+k-1][j-1];
                coefs.push_back(abs(tmp));
            }
        }

        if(dif == 0){
            cout << "YES" << '\n';
            continue;
        }

        if(coefs.empty()){
            cout << "NO" << '\n';
            continue;
        }

        int total_gcd = coefs[0];

        for(auto v: coefs){
            total_gcd = gcd(total_gcd, v);
        }

        if(total_gcd == 0){
            cout << "NO" << '\n';
            continue; 
        }

        cout << (dif%total_gcd == 0? "YES" : "NO");
        cout << '\n';
    }
    
    return 0;
}