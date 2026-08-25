#include <iostream>



using namespace std;


int main(){

    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        string s; cin >> s;
        int max = 0;
        int tmp = 0;
        for(int i = 0; i < n; i++){
            if(s[i] == '#'){
                tmp++;
            } else {
                if(tmp > max) max = tmp;
                tmp = 0;
            }
        }
        if(tmp > max) max = tmp;
        max%2 == 0 ? cout << max/2 : cout << max/2+1;
        cout << '\n';
    }


    return 0;
}