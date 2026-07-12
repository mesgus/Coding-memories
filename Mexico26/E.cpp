#include <iostream>
#define MAXN 1000005

using namespace std;

int main(){

    string s; cin >> s;

    int n = s.size();
    string ans = "";
    for(int i = 0; i < n; i++){
        if(i+6 <= n && s.compare(i, 6, "mesero") == 0){
            ans += "taquero";
            i += 5;
        } else {
            ans += s[i]; 
        }
    }
    cout << ans;

    return 0;
}