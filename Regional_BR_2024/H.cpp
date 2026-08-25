#include <iostream>
#include <vector>
#include <string>
#include <set>
#include<cstring>
#include <bitset>
#include <algorithm>
#include <numeric>
#define vi vector<int>
#define ll long long


using namespace std;



int main(){

    string m, n; cin >> m >> n;
    vi posm, posn;
    for(int i = 0; i < m.size(); i++){
        if(m[i] == '*'){
            posm.push_back(i);
        }
    }

    for(int i = 0; i < n.size(); i++){
        if(n[i] == '*'){
            posn.push_back(i);
        }
    }

    if(posm.empty()){
        cout << m; return 0;
    }

    for(int i = 0; i < (1<<posm.size()); i++){
        string tmpm = m;
        for(int j = 0; j < posm.size(); j++){
            if((i>>j)&1){
                tmpm[posm[j]] = '1';
            } else {
                tmpm[posm[j]] = '0';
            }
        }
        int tmpn = 0;
        
        for(int j = 0; j < n.size(); j++){
            if(n[j] == '1'){
                tmpn += 1<<(n.size()-1-j);
            }
        }

        int resto = 0;
        for(int k = 0; k < m.size(); k++){
            if(tmpm[k] == '1'){
                resto = ((2*resto) + 1)%tmpn;
            } else {
                resto = ((2*resto))%tmpn;
            }
        }
        if(resto == 0){
            cout << tmpm;
            return 0;
        }

        for(int j = 0; j < (1<<posn.size()); j++){
            int tmp = tmpn;
            for(int k = 0; k < posn.size(); k++){
                if((j>>k)&1){
                    tmp += 1<<(n.size()-1-posn[k]);
                }
            }
            int resto = 0;
            for(int k = 0; k < m.size(); k++){
                if(tmpm[k] == '1'){
                    resto = ((2*resto) + 1)%tmp;
                } else {
                    resto = ((2*resto))%tmp;
                }
            }
            if(resto == 0){
                cout << tmpm;
                return 0;
            }
        }
    }


    return 0;
}