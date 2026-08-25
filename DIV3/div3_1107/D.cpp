#include <iostream>
#include <vector>
#define ll long long
using namespace std;


int main(){

    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        vector<ll> a(n), b(n);
        for(int i =0; i < n; i++){
            cin >> a[i];
        }
        for(int i =0; i < n; i++){
            cin >> b[i];
        }

        ll sa = 0, sb = 0; 
        string res = "YES";
        for(int i = 0; i < n; i++){
            sa += a[i]; sb += b[i];
            if(sa > sb) res = "NO";
        }
        cout << res << '\n';
    }

    return 0;
}