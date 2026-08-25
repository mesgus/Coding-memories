#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int main(){

    int P, D; cin >> P >> D;
    vector<int> pratos(P, 0);
    while(D--){
        int k; cin >> k;
        for(int i = 0; i < k; i++){
            pratos[i]++;
        }
        sort(pratos.begin(), pratos.begin()+k);
    }

    sort(pratos.begin(), pratos.end());
    cout << pratos[P-1];

    return 0;
}