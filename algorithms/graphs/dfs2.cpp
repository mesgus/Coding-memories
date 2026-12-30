#include <iostream>
#include <vector>
#define MAXW 1000005
using namespace std;

int n, m;
char map[MAXW];
vector<int> grafo[MAXW];
bool visited[MAXW];

void dfs(int v){
    if(visited[v]) return;
    visited[v] = true;
    for(auto u: grafo[v]){
        dfs(u);
    }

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
    if(map[i] == '.') {
        
        if(i % m < m - 1 && map[i + 1] == '.') {
            grafo[i].push_back(i + 1);
        }
        
        if(i % m > 0 && map[i - 1] == '.') {
            grafo[i].push_back(i - 1);
        }

        if(i + m < n * m && map[i + m] == '.') {
            grafo[i].push_back(i + m);
        }

        if(i - m >= 0 && map[i - m] == '.') {
            grafo[i].push_back(i - m);
        }
    }
}
    
    int c = 0;
    for(int i = 0; i < m*n; i++){
        if((map[i] == '.')&&(visited[i] == false)){
            c++;
            dfs(i);
        }
    }

    cout << c;

    return 0;
}