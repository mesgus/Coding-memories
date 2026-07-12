#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int main(){

    int t; cin >> t;
    for(int w = 0; w < t; w++){
        int n; cin >> n;
        vector<int> lista;
        for(int i = 0; i < n; i++){
            int a; cin >> a;
            lista.push_back(a);
        }
        sort(lista.begin(), lista.end());
        long int r = 0;
        for(int i = 0; i < n/2; i++){
            long int aux;
            aux = lista[2*i+1] - lista[2*i];
            if(aux > r) r = aux;
        }
        cout << r << endl;

    }


    return 0;
}