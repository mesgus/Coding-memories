#include <iostream> 
#include <vector>
#include <queue>
#define MAXN 1000005
using namespace std;

int N;
vector<int> grafo[MAXN];
bool visited[MAXN];
int dist[MAXN];
queue<pair<int, int> > fila;

void bfs(int v){

    visited[v] = true;
    fila.push({v, 0});

    while(!fila.empty()){

        pair<int, int> tmp = fila.front();
        fila.pop();
        dist[tmp.first] = tmp.second;
        for(auto u: grafo[tmp.first]){
            if(!visited[u]){
                visited[u] = true;
                fila.push({u,(tmp.second+1)});
            }
        }

    }


}

int main(){

    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> N;

    for(int i = 0; i < N*N; i++){
        if(i%N != 0){
            if(i-2*N-1 >= 0){
                grafo[i].push_back(i-2*N-1);
            }
            if(i+2*N-1 < N*N){
                grafo[i].push_back(i+2*N-1);
            }
        }
        if(i%N > 1){
            if(i-N-2 >= 0){
                grafo[i].push_back(i-N-2);
            }
            if(i+N-2 < N*N){
                grafo[i].push_back(i+N-2);
            }
        }
        if(i%N != N-1){
            if(i-2*N+1 >= 0){
                grafo[i].push_back(i-2*N+1);
            }
            if(i+2*N+1 < N*N){
                grafo[i].push_back(i+2*N+1);
            }
        }
        if(i%N < N-2){
            if(i-N+2 >= 0){
                grafo[i].push_back(i-N+2);
            }
            if(i+N+2 < N*N){
                grafo[i].push_back(i+N+2);
            }
        }
    }

    bfs(0);

    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            cout << dist[j*N+i] << " ";
        }
        cout << endl;
    }

    return 0;
}