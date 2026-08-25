#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int main(){

    ios::sync_with_stdio(false); cin.tie(0);
    int t; cin >> t;
    while(t--){

        int n; cin >> n;
        vector<int> table(n);
        for(int i = 0; i < n; i++){
            cin >> table[i];
        }
        sort(table.begin(), table.end());
        int count = 0;
        int max = table[n-1];
        for(int i = n -1; i >= 0; i--){
            if(table[i] < max) break;
            count++;
        }
        cout << count << '\n';

    }


    return 0;
}