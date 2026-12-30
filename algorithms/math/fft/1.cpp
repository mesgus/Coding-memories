#include <iostream>
#include <vector>
#include <complex>
#include <cmath>
#define MAXK 200005
#define int long long
using namespace std;
using cd = complex<double>;
const double PI = acos(-1);

void fft(vector<cd> &a, bool inv){
    int n = a.size();
    if(n == 1) return;

    vector<cd> ap(n/2), ai(n/2);
    for(int i = 0; i < n/2; i++){
        ap[i] = a[2*i];
        ai[i] = a[2*i+1]; 
    }
    fft(ap, inv); fft(ai, inv);

    double angle = (2*PI/n)*(inv? -1 : 1);
    cd w(1), wn(cos(angle), sin(angle));

    for(int i = 0; i < n/2; i++){
        a[i] = ap[i] + w*ai[i];
        a[i + n/2] = ap[i] - w*ai[i];
        w *= wn;
        if(inv){
            a[i] /= 2;
            a[i+n/2] /= 2;
        }
    }  
}

vector<int> mult(vector<int> const& a, vector<int> const& b){
    vector<cd> fa(a.begin(), a.end()), fb(b.begin(), b.end());
    int n = 1;
    while(n < fa.size()+fb.size()){
        n <<= 1;
    }
    fa.resize(n); fb.resize(n);
    fft(fa, false); fft(fb, false);
    for(int i = 0; i < n; i++){
        fa[i] *= fb[i];
    }
    fft(fa,true);
    vector<int> res(n);
    for(int i = 0; i < n; i++){
        res[i] = round(fa[i].real());
    }
    return res;
}

signed main(){

    int k, n, m; cin >> k >> n >> m;
    vector<int> appl(MAXK, 0);
    vector<int> bana(MAXK, 0);

    for(int i = 0; i < n; i++){
        int w; cin >> w;
        appl[w]++;
    }
    for(int i = 0; i < m; i++){
        int w; cin >> w;
        bana[w]++;
    }

    vector<int> res;
    res = mult(appl, bana);
    for(int i = 2; i <= 2*k; i++){
        cout << res[i] << " ";
    }



    return 0;
}