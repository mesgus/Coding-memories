#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int main(){

    int t; cin >> t;
    while(t--){

        int n; cin >> n;
        string s; cin >> s;
        vector<int> res;
        int count = 0;
        for(int i = 0; i < n; i++){
            if(s[i] == '0'){
                res.push_back(i+1);
                count++;
            }
        }
        sort(res.begin(), res.end());
        cout << count << '\n';
        for(auto x : res){
            cout << x << " ";
        }
        cout << '\n';

    }


    return 0;
}