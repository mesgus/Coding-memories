#include <iostream>
#include <vector>
#define MAXN 200005
using namespace std;

int maxlen[MAXN];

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
            maxlen[r/2] = p[i]-1;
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
    int n = s.size();
    vector<int> man = manacher(s);
    for(int i = n+2; i >= 0; i--){
        if(maxlen[i] == 0){
            maxlen[i] = max(maxlen[i+1] -2, 1);
        }
    }
    for(int i = 2; i < n+2; i++){
        cout << maxlen[i] << " ";
    }

    return 0;
}