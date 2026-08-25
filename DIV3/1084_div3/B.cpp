#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int main(){

    ios::sync_with_stdio(false); cin.tie(0);
    int t; cin >> t;
    while(t--){

        int n; cin >> n;
        int prev = 0, now;
        int res = n;
        for(int i = 0; i < n; i++){
            cin >> now;
            if(now < prev) res = 1;
            prev = now;
        }
        
        cout << res << '\n';
    }


    return 0;
}