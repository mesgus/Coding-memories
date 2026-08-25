#include <iostream>

using namespace std;


int main(){

    ios::sync_with_stdio(false); cin.tie(0);
    int t; cin >> t;
    while(t--){
        string s; cin >> s;
        for(int i = 0; i < s.size(); i++){
            if(s[i] == '0'){
                s.erase(s.begin() + i);
                break;
            }
        }
        for(int i = 0; i < s.size(); i++){
            if(s[i] == '1'){
                s.erase(s.begin() + i);
                break;
            }
        }
        cout << s << '\n';
    }


    return 0;
}