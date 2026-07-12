#include <iostream>
#define MOD 1000000007

using namespace std;

typedef long long ll;

ll modM(ll a, ll b, ll mod){
    return (a*b)%mod;
}

ll exp(ll a, ll b, ll mod){

    a %= mod;
    if((a==1)||(b==0)) return 1;
    if(a == 0) return 0;
    if(b == 1) return a;

    if(b%2 == 0){
        int tmp = exp(a,b/2, mod);
        return modM(tmp, tmp, mod);
    } else {
        int tmp = exp(a, (b-1)/2, mod); 
        return modM(modM(tmp, tmp, mod), a, mod);
    }

}

int main(){

    ios::sync_with_stdio(false);
    cin.tie(0);

    int n; cin >> n;
    int a, b, c;

    for(int i = 0; i < n; i++){
        cin >> a >> b >> c;
        cout << exp(a, exp(b, c, (MOD-1)), MOD) << endl;
    }

    return 0;
}