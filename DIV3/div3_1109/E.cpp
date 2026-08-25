#include <iostream>
#include <vector>
#define ll long long


using namespace std;


int main(){

    int t; cin >> t;
    while(t--){
        int n, q; cin >> n >> q;
        string s; cin >> s;
        vector<int> pref(n+1);
        pref[0] = 0;
        pref[1] = 0;
        for(int i = 1; i < n; i++){
            int rep = 0;
            if(s[i] == s[i-1]) rep = 1;
            pref[i+1] = pref[i] + rep;
        }
        while(q--){
            int l, r, k; cin >> l >> r >> k;
            string out = "YES";
            if(pref[r] - pref[l] > 2*k) out = "NO";
            cout << out << '\n';
        }
    }


    return 0;
}