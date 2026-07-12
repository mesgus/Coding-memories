#include <iostream>

using namespace std;

int main(){
    int t; cin >> t;
    for(int w = 0; w < t; w++){
        int x, n; cin >> x >> n;
        if(n%2){
            cout << x << endl;
        } else {
            cout << 0 << endl;
        }
    }

    return 0;
}