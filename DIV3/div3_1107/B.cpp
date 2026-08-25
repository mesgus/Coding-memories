#include <iostream>
#include <cmath>
using namespace std;


int main(){

    int t; cin >> t;
    while(t--){
        int x; cin >> x;
        int t = 0;
        while(x != 0){
            t++;
            x /= 10;
        }
        int y = pow(10, t) +1;
        cout << y << '\n';
    }


    return 0;
}