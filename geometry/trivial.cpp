#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

double pyt(double a, double b){
    return sqrt(a*a + b*b);
}

int main(){

    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int t; cin >> t;
    while(t--){

        double a, b, c, x; cin >> a >> b >> c >> x;
        double d = 0;
        d += pyt(2*c+b, a);
        d += (x/100.0)*pyt(b, a);
        b = b - (x/100.0)*b;
        a = a - (x/100.0)*a;
        d += pyt(2*c+b, a);
        cout << setprecision(10) << d << '\n';


    }



    return 0;
}