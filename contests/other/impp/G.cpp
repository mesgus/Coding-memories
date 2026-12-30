#include <iostream>


using namespace std;


int main(){

    string s; cin >> s;
    if(s[3] == 'S' && s[4] == 'P'){
        cout << "S";
    } else {
        if((s[3] == 'S' && s[4] == '?') || (s[3] == '?' && s[4] == 'P')){
            cout << "T";
        } else {
            cout << "N";
        }
    }


    return 0;
}