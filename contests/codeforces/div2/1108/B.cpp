#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int main(){

    ios::sync_with_stdio(false); cin.tie(0);
    int t; cin >> t;
    while(t--){

        int n; cin >> n;
        if(n == 2){
            cout << -1 << '\n';
            continue;
        } else if(n == 1){
            cout << 1 << '\n';
            continue;
        }

        cout << 1 << " " << 2 << " " << 3 << " ";
        long long s = 6;
        n -= 3;
        while(n--){
            cout << s << " ";
            s += s;
        }
        cout << '\n';
        
    }


    return 0;
}