#include <iostream>
#include <vector>
#include <algorithm>
#define ll long long
using namespace std;


int main(){

    int n; cin >> n;
    vector<int> shop(n);
    for(int i = 0; i < n; i++){
        cin >> shop[i];
    }
    int q; cin >> q;
    sort(shop.begin(), shop.end());
    while(q--){
        int m; cin >> m;
        int res = (upper_bound(shop.begin(), shop.end(), m)-shop.begin());
        cout << res << '\n';
    }

    return 0;
}