#include <iostream>



using namespace std;


int main(){

    int t; cin >> t;
    while(t--){
        int x, y;
        cin >> x >> y;

        if(x >= 0 && y > 0){
            if(y > 100 - x){
                cout << "N" << endl;
            } else {
                cout << "S" << endl;
            }
        }
        if( x <= 0 && y < 0){
            if(y < -100-x){
                cout << "N" << endl;
            } else {
                cout << "S" << endl;
            }
        }

        if( x > 0 && y <= 0){
            if(y < -100 || y < x - 200){
                cout << "N" << endl;
            } else {
                cout << "S" << endl;
            }
        }

        if(x < 0 && y >= 0){
            if(y > 100 || y > x + 200){
                cout << "N" << endl;
            } else {
                cout << "S" << endl;
            }
        } 

        if(x == 0 && y == 0){
            cout << "S" << endl;
        }

    }

    return 0;
} 