#include <iostream>
#include <vector>
#include <string>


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

    string n, m; cin >> n >> m;

    string s = m + "#" + n;

    vector<int> pf = prefixF(s);

    int c = 0;

    for(int i = m.length()+1; i < s.length(); i++){
        if(pf[i] == m.length()) c++;
    }

    cout << c;

    return 0;
}