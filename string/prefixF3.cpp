#include <iostream>
#include <string>
#include <vector>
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


    string s; cin >> s;
    vector<int> pf = prefixF(s);
    set<int> ans;

    int n = s.length();
    
    ans.insert(n);

    int j = pf[n-1];
    while(j > 0){
        ans.insert(n-j);
        j = pf[j-1];
    }

    for(int x: ans){
        cout << x << " ";
    }

    return 0;
}