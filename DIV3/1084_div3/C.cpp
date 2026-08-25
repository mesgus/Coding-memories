#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int main(){

    ios::sync_with_stdio(false); cin.tie(0);
    int t; cin >> t;
    while(t--){

        int n; cin >> n;
        string s; cin >> s;
        vector<char> pal;
        pal.push_back(s[0]);
        for(int i = 1; i < n; i++){
            if(s[i] == pal.back()){
                pal.pop_back();
                while(pal.size() > 1 && pal.back() == pal[pal.size()-2]){
                    pal.pop_back();
                    pal.pop_back();
                }
            } else {
                pal.push_back(s[i]);
            }
        }

        pal.empty()? cout << "YES" : cout << "NO";
        cout << '\n';
    }

    


    return 0;
}