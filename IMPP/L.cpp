#include <iostream>

using namespace std;

int main(){

    int N; cin >> N;
    if(N > 2 || N == 1){cout << 'S'; return 0;}
    
    int k; cin >> k;
    bool ok = true, dan1 = false, dan2 = false;

    for(int i = 0; i < k; i++){
        int b; cin >> b;
        if(b == 2) dan1 = true;
        if(dan1 && b == 1) ok = false;
    }

    for(int i = 0; i < k; i++){
        int b; cin >> b;
        if(b == 1) dan2 = true;
        if(dan1 && b == 1) ok = false;
        if(dan2 && b == 2) ok = false;
    }

    if(ok){cout << 'S';} else {cout << 'N';} 


    return 0;
}