#include <iostream>

using namespace std;

typedef long long ll;

ll modM(ll a, ll b){
    return (a*b)%(1000000007);
}

ll exp(ll a, ll b){
    if((a==1)||(b==0)) return 1;
    if(a == 0) return 0;
    if(b == 1) return a;

    if(b%2 == 0){
        int tmp = exp(a,b/2);
        return modM(tmp, tmp);
    } else {
        int tmp = exp(a, (b-1)/2); 
        return modM(modM(tmp, tmp), a);
    }

}


int main(){

    int n; cin >> n;

    cout << exp(2,n);

    return 0;
}