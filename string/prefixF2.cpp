#include <iostream>
#include <vector>
#include <string>
#include <set>


using namespace std;


vector<int> prefixF(string s){

    int n = s.length();
    vector<int> pf(n, 0);

    for(int i = 1; i < n; i++){
        int j = pf[i-1];
        while(j > 0 && s[j] != s[i]){
            j = pf[j-1];
        }

        if(s[j] == s[i]) j++;

        pf[i] = j;
    }

    return pf;

}



int main(){

    string n; cin >> n;
    set<int> ans;

    vector<int> pf = prefixF(n);
    int j = n.length()-1;

    while(pf[j] > 0){
        ans.insert(pf[j]);
        j = pf[j] - 1;
    }

    for(int i : ans){
        cout << i << " ";
    }

    return 0;
}