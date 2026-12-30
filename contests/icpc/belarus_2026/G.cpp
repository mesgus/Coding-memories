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

int fmdc(int a, int b){
    if(b > a) swap(a,b);
    if(b == 0) return a;
    if(b == 1) return 1;
    return fmdc(b, a%b);
}

signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

     int t; cin >> t;

     while(t--){
        int n; cin >> n;
        vi arr(2*n);
        for(int i = 0; i < 2*n; i++){
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());
        if(n == 1){
            cout << ((arr[1]%arr[0] == 0)? arr[0] : -1) << '\n'; continue;
        }
        int x = arr[0], m = arr[0];
        bool ok = true;

        for(int i = 1; i < n; i++){
            x = (x/fmdc(x, arr[i]));
            if(x > arr[2*n-1] /arr[i]){ok = false; break;}
            x *= arr[i];
            
        }

        
        for(int i = n; i < 2*n; i++){
            if(arr[i]%x != 0){
                ok = false; break;
            }
        }
        cout << (ok? x : -1) << '\n';
     }

    return 0;
}