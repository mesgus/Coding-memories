#include <iostream>
#include <vector>
#define ll long long
#define MAXK 2005
#define MAXN 2005
using namespace std;

ll dp[MAXK][MAXN];

vector<vector<int> > build(string s){
    int n = s.size();
    vector<vector<int> > grafo(n+1);

    vector<int> res(n+1,0);
    for(int i = 1; i <= n; i++){

        if(i != n){
            int j = res[i-1];
            while(j > 0 && s[j] != s[i]){
                j = res[j-1];
            }
            if(s[j]== s[i]) j++;
            res[i] = j;
        }

        for(char c = 'a'; c <= 'z'; c++){
            int j = i;
            while(j > 0 && c != s[j]){
                j = res[j-1];
            }
            if(s[j]== c) j++;
            if(j != 0){
                grafo[i].push_back(j);
            }
        }
        

    }

    return grafo;
}

void solve(string s, int k){
    int n = s.size();
    dp[1][1] = 1;
    vector<vector<int> > grafo = build(s);
    for(int i = 1; i < k;i++){
        for(int j = 1; j <= n; j++){
            for(auto u: grafo[j]){
                dp[i+1][u] += dp[i][j];
                dp[i+1][u] %= 998244353;
            }
        }
    }

    ll ans = 0;
    for(int i = 1; i <= n; i++){
        ans += dp[k][i];
        ans %= 998244353;
    }

    cout << ans << '\n';
    for(int i = 0; i <= k + 1; i++){
        for(int j = 0; j <= n; j++){
            dp[i][j] = 0;
        }
    }

}

int main(){

    ios::sync_with_stdio(false); cin.tie(0);
    int t; cin >> t;
    while(t--){
        int n, k; cin >> n >> k;
        string s; cin >> s;
        solve(s, k);
    }

    return 0;
}