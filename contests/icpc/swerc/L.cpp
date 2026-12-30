#include <iostream>
#define ll long long
using namespace std;



int main(){

    int N; cin >> N;
    ll p = 0, n = 0;
    while(N--){
        char s; cin >> s;
        if(s == '+') p++;
        if(s == '-') n++;
    }

    int q; cin >> q; 
    while(q--){
        ll a, b; cin >> a >> b;
        if(a == b){
            (p==n)? cout << "YES\n" : cout << "NO\n";
            continue;
        }
        if(((p-n)*a) % (a-b) != 0){
            cout << "NO\n";
        } else {
            if((((p-n)*a)/(a-b) >= -n) && (((p-n)*a)/(a-b) <= p)){
                cout << "YES\n";
            } else {
                cout << "NO\n";
            }
        }
    }


    return 0;
}