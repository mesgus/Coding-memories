#include <iostream>
#include <vector>
#include <algorithm>

#define int long long

using namespace std;

typedef long long ll;


signed main(){

    int n, x; cin >> n >> x;
    vector<int> lista;
    int c = 0;

    for(int i = 0; i < n; i++){
        int a; cin >> a;
        lista.push_back(a);
    }


    int j = 0;
    int sum = 0;

    for(int i = 0; i < n; i++){
        while((sum < x) && (j < n)){
            sum += lista[j];
            j++;
        }
        if(sum == x) c++;
        sum -= lista[i];
    }
    
    cout << c;



    return 0;
}