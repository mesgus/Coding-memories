#include <iostream>
#define MOD 1000000007

using namespace std;

typedef long long ll;

ll modM(ll a, ll b){
    return (a*b)%MOD;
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

    ios::sync_with_stdio(false);
    cin.tie(0);

    int n; cin >> n;
    int a, b;

    for(int i = 0; i < n; i++){
        cin >> a >> b;
        cout << exp(a,b) << endl;
    }

    return 0;
}