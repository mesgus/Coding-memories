#include <iostream>


using namespace std;


int main(){

    int t; cin >> t;
    while(t--){

        int max = 0;
        int n; cin >> n;
        while(n--){
            int a; cin >> a;
            if(a > max) max = a;
        }

        cout << max << '\n';

    }


    return 0;
}