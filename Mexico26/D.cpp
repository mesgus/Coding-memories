#include <iostream>
#include <cmath>
#define ll long long
using namespace std;

int main(){

 
    int t; cin >> t;
    while(t--){
        ll x1, y1, r1; cin >> x1 >> y1 >> r1;
        ll x2, y2, r2; cin >> x2 >> y2 >> r2;
        ll k; cin >> k;
        if((r1+r2)*(r1+r2) < (x1-x2)*(x1-x2)+(y1-y2)*(y1-y2)){
            k > (2*max(r1,r2))? cout << "NO" : cout << "YES"; 
        } else {
            if((2*max(r1,r2)-r1-r2)*(2*max(r1,r2)-r1-r2) > (x1-x2)*(x1-x2)+(y1-y2)*(y1-y2)){
                k*k > (2*max(r1,r2))*(2*max(r1,r2)) ? cout << "NO" : cout << "YES";
            } else {
                (k-r1-r2)*(k-r1-r2) >  (x1-x2)*(x1-x2)+(y1-y2)*(y1-y2) ? cout << "NO" : cout << "YES";
            }
        }
        cout << '\n';
    }


    return 0;
}