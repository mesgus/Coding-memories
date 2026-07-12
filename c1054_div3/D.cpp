#include <iostream>

using namespace std;


int main(){

    int t; cin >> t;
    for(int w = 0; w < t; w++){

        int n; cin >> n;
        string palavra;
        cin >> palavra;
        int aba = 0, bab = 0;

        int pae = 0, pad = n-1;
        while(palavra[pae] == 'a'){
            pae++;
        }
        while(palavra[pad] == 'a'){
            pad--;
        }
        for(int i = pae; i <= pad; i++){
            if(palavra[i] == 'a'){
                if(i - pae <= pad - i){
                    aba += i - pae;
                    pae++;
                } else {
                    aba += pad - i;
                    pad--;
                }
            }
        }

        int pbe = 0, pbd = n-1;
        while(palavra[pbe] == 'b'){
            pbe++;
        }
        while(palavra[pbd] == 'b'){
            pbd--;
        }
        for(int i = pbe; i <= pbd; i++){
            if(palavra[i] == 'b'){
                if(i - pbe <= pbd - i){
                    bab += i - pbe;
                    pbe++;
                } else {
                    bab += pbd - i;
                    pbd--;
                }
            }
        }

        cout << min(aba, bab) << endl;

    }

    return 0;
}