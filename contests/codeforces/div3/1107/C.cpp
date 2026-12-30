#include <iostream>
#include <vector>
using namespace std;


int main(){

    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        string s; cin >> s;
        vector<int> str;
        str.push_back(s[0]);
        for(int i = 0; i < n-1; i++){
            if(s[i+1] != s[i]) str.push_back(s[i+1]);
        }
        if(str.size() > 3 || str.size() == 1){
            cout << 1;
        } else {
            if(str.size() == 2){
                str[0] == str[1]? cout << 1 : cout << 2;
            } else {
                str[0] == str[2]? cout << 1 : cout << 2;
            }
        }

        cout << '\n';
    }


    return 0;
}