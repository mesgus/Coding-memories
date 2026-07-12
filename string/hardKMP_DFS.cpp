#include <iostream>
#include <vector>
#define MAXN 100005

using namespace std;

vector<int> grafo[MAXN];
string frases[MAXN];
int visited[MAXN];
int t;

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

int KMP(string a, string b){
    int c = 0;
    string s = b + "#" + a;
    vector<int> pf = prefixF(s);
    for(int i = b.length()+1; i < s.length(); i++){
        if(pf[i] == b.length()) c++;
    }
    return c;
}

void dfs(int v, int p,  string *se, string *sv){
    
    for(auto u: grafo[v]){
        if(u != p){
            visited[v]++;
            string sn;

            if(visited[v] == 1){
                sn = *sv + frases[u];
            } else {
                if((*sv).length() >= (*se).length()){
                    sn = (*sv).substr((*sv).length()-(*se).length()+1, (*se).length()-1) + frases[u];
                } else {
                    sn = *sv + frases[u];
                }
            }

            if(grafo[u].size() == 1){
                t += KMP(sn, *se);
            }

            dfs(u, v,  se, &sn);
        }
    }
}

int main(){


    int n; cin >> n;
    int p; string s;

    for(int i = 2; i <= n; i++){
        cin >> p >> s;
        grafo[i].push_back(p);
        grafo[p].push_back(i);
        frases[i] = s;
    }

    string se; cin >> se;

    string *sptr = &se;
    string s0 = "*";
    string *s0ptr = &s0;


    dfs(1, 0,  sptr, s0ptr);

    cout << t;
    
    return 0;
}