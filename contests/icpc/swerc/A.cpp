#include <iostream>


using namespace std;



int main(){

    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        int w = 0;
        int b = 0;
        for(int i = 1; i <= n; i++){
            int a; cin >> a;
            w += (a-b)/120;
            b = a;
        }
        w += (1440-b)/120;
        (w >= 2)? cout << "YES\n" : cout << "NO\n"; 
    }

    return 0;
}