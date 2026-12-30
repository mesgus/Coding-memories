#include <iostream>
#include <vector>
#include <string>
#include <set>
#include <cstring>
#include <bitset>
#include <cmath>
#include <algorithm>
#include <numeric>
#define vi vector<int>
#define ll long long
#define int long long


using namespace std;


signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    int t; cin >> t; 

    while(t--){
        int n; cin >> n;

        int m = ceil(pow(n, 0.5));
        cout << m << '\n';
        vector<vector<int> > grid(m, vector<int> (m, 0));
        int d = m*m - n;

        int tmp = m - 1;
        while(d){
            grid[tmp][0] = 1;
            tmp--;
            d--;
            if(tmp == 0) break;
        }
        while(d){
            grid[0][tmp] = 1;
            tmp++;
            d--;
        }

        for(int i = 0; i < m; i++){
            for(int j = 0; j < m; j++){
                cout << (grid[i][j] == 0? '#' : '.');
            }
            cout << '\n';
        }

    }

    return 0;
}