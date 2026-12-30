#include <iostream>

using namespace std;

int main() {

    int t; cin >> t;
    for(int w = 0; w < t; w++){

        int n; cin >> n;
        int c = 0; int neg = 0;
        for(int i = 0; i < n; i++){
            int a; cin >> a;
            if(a == 0){
                c++;
            }
            if(a == -1){
                neg++;
            }
        }
        if(neg%2 == 1){
            c += 2;
        }
        cout << c << endl;

    }

    return 0;
}