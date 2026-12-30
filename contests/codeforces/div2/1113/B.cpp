#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int main(){

    ios::sync_with_stdio(false); cin.tie(0);
    int t; cin >> t;
    while(t--){
        
        int n, m; cin >> n >> m;
        vector<int> arra(n), arrb(m);
        for(int i = 0; i < n; i++){
            cin >> arra[i];
        }
        for(int i = 0; i < m; i++){
            cin >> arrb[i];
        }
        sort(arra.begin(), arra.end());
        sort(arrb.begin(), arrb.end());
        string res = "YES";

        if(2*m > n){
            cout << "NO" << '\n';
            continue;
        }
        for(int i = 0; i < m; i++){
            if(arra[i] > arrb[i] || arra[n-m+i] < arrb[i]){
                res = "NO";
            }
        }

        cout << res << '\n';


    }


    return 0;
}