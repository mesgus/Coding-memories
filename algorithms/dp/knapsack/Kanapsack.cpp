#include <iostream>
#include <vector>
#define MAXN 100
#define MAXW 100000

using namespace std;

int N, W, w, v;
pair<int, int> itens[MAXN];
long long dp[MAXN][MAXW];
bool vis[MAXN][MAXW];

long long int kanapsack(int i, int P){

    if(i == N ) return 0;
    if(vis[i][P]) return dp[i][P];
    vis[i][P] = 1;

    dp[i][P] = kanapsack(i+1, P);

    if(P >= itens[i].first){
        dp[i][P] = max(dp[i][P], kanapsack(i+1, P - itens[i].first) + itens[i].second);
    }

    return dp[i][P];

}



int main(){

    cin >> N >> W;
    vector<int> atual;

    for(int i = 0; i < N; i++){
        cin >> w >> v;
        itens[i] = {w, v};
    }
    
    cout << kanapsack(0, W);


    return 0;
}