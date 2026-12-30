#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int main(){

    int t; cin >> t;
    while(t--){

        int a, b; cin >> a >> b;

        if(b > ((1 << (32 - __builtin_clz(a))) -1)){
            cout << -1 << '\n';
            continue;
        }

        int c = (1 << (32-__builtin_clz(a))) - 1;

        if((a^b) <= a){
            cout << 1 << '\n' << (a^b) << '\n';
            continue;
        } else {
            cout << 2 << '\n' << (a^c) << " " << (c^b) << '\n';
        }


    }


    return 0;
}