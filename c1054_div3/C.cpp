#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
#include <cmath>
#define MAX 200002

using namespace std;

int main(){

    int t; cin >> t;
    for(int w = 0; w < t; w++){

        int n, k; cin >> n >> k;
        vector<int> lista;
        for(int i = 0; i < n; i++){
            int a; cin >> a;
            lista.push_back(a);
        }
        sort(lista.begin(), lista.end());
        int r = 0;
        int l = 0;
        int lk = 0;
        int comp[MAX];
        memset(comp, -1, sizeof(comp));
        for(int i = 0; i < k; i++){
            comp[i] = i;
        }
        for(int i = 0; i < n; i++){
            if(lista[i] == comp[lista[i]]){
                comp[lista[i]] = -1;
                l++;
            } else if(lista[i] == k){
                lk++;
            }
        }
        r = max(lk, k - l);
        cout << r << endl;
    }

    return 0;
}