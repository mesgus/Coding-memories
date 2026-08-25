#include <iostream>
#include <vector>
using namespace std;

vector<int> manOdd(string s){
    int n = s.size();
    s = "$" + s + "@";
    vector<int> p(n+2);
    int l = 0, r = 1;
    for(int i = 1; i <= n; i++){
        if(i <= r){
            p[i] = min(r-i, p[l+(r-i)]);
        }
        while(s[i-p[i]] == s[i+p[i]]){
            p[i]++;
        }
        if(i+p[i] > r){
            l = i-p[i]; r = i+p[i];
        }
    }
    return vector<int>(begin(p)+1, end(p)-1);
}

vector<int> manacher(string s){
    string t;
    for(auto c: s){
        t += string("#") + c;
    }
    auto res = manOdd(t+"#");
    return vector<int>(begin(res)+1, end(res)-1);
}


int main(){

    string s; cin >> s;
    vector<int> man = manacher(s);
    int max = 0, idm = 0;
    for(int i = 0; i < man.size(); i++){
        int tam = man[i]-1;
        if(tam > max){
            idm = i;
            max = tam;
        }
    }

    cout << s.substr((idm-max+1)/2, max);

    return 0;
}