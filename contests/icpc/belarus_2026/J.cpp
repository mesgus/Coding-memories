#include <iostream>
#include <vector>
#include <string>
#include <set>
#include <cstring>
#include <bitset>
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

        int a; cin >> a;
        if(a == 0){
            cout << 0 << " " << 0 << '\n'; continue;
        } else if(a == 1){
            cout << 1 << " " << 1 << '\n'; continue;
        } else if(a == 2){
            cout << 2 << " " << 2 << '\n'; continue;
        }

        if(a%4 == 1){
            cout << 2 << " " << (a-1)<< '\n'; continue;
        } else if(a%4 == 2){
            cout << 2 << " " << a << '\n'; continue;
        } else {
            int R = 1LL << (63 - __builtin_clzll(a));
            if(a%4 == 3){
                cout << (a^R) << " " << R << '\n'; continue;
            } else {
                cout << (a^R)+1 << " " << R << '\n'; continue;
            }
            
        }
        
    }

    return 0;
}