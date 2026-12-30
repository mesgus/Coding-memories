#include <iostream>
#include <vector>
#define MAXW 62505
using namespace std;

int n, m;
char map[MAXW];
vector<int> grafo[MAXW];
bool visited[MAXW];

struct ans{
    int K = 0;
    int V = 0;
    bool B = false;
};

ans dfs(int v){
    ans dfsans;
    if(visited[v]) return dfsans;
    visited[v] = true;
    if(map[v] == 'k') dfsans.K++ ;
    if(map[v] == 'v') dfsans.V++ ;
    if(
        (v < m)||
        (v >= (n-1)*m)||
        (v%m == 0)||
        (v%m == m-1)
    ) dfsans.B = true;
    for(auto u: grafo[v]){
        ans tmp = dfs(u);
        dfsans.K += tmp.K;
        dfsans.V += tmp.V;
        dfsans.B = (dfsans.B||tmp.B);
    }
    return dfsans;
}

int main(){

    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n >> m;
    char a;

    for(int i = 0; i < n*m; i++){
        cin >> a;
        map[i] = a;
    }

    for(int i = 0; i < n * m; i++) {
        if((map[i] != '#')) {
            
            if(i % m < m - 1 && map[i + 1] != '#') {
                grafo[i].push_back(i + 1);
            }
            
            if(i % m > 0 && map[i - 1] != '#') {
                grafo[i].push_back(i - 1);
            }

            if(i + m < n * m && map[i + m] != '#') {
                grafo[i].push_back(i + m);
            }

            if(i - m >= 0 && map[i - m] != '#') {
                grafo[i].push_back(i - m);
            }
        }
    }
    

    int TK = 0, TV = 0;
    for(int i = 0; i < m*n; i++){
        if((map[i] != '#')&&(visited[i] == false)){
            ans tmp = dfs(i);
            if (tmp.B == true){
                TK += tmp.K;
                TV += tmp.V;
                continue;
            }
            if (tmp.K > tmp.V){
                TK += tmp.K;
            } else {
                TV += tmp.V;
            }
        }
    }

    cout << TK << " " << TV;

    return 0;
}