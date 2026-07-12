#include <iostream>
#include <vector>
#define MAXN 100
#define MAXW 100000

using namespace std;

int N, W, w, v;
pair<int, int> itens[MAXN];

long long int peso(vector<int> atual){
    long long int peso = 0;
    for(auto i = atual.begin(); i != atual.end(); i++){
        peso += itens[*i].first;
    }
    return peso;
}

long long int valor(vector<int> atual){
    long long int valor = 0;
    for(auto i = atual.begin(); i != atual.end(); i++){
        valor += itens[*i].second;
    }
    return valor;
}

long long int brute(vector<int> atual, int i){
    if(i == N ){
        if(peso(atual) <= W) return valor(atual);
        return 0;
    }
    long long int ans = brute(atual, i+1);
    atual.push_back(i);
    ans = max(ans, brute(atual, i+1));

    return ans;
}

int main(){

    cin >> N >> W;
    vector<int> atual;

    for(int i = 0; i < N; i++){
        cin >> w >> v;
        itens[i] = {w, v};
    }
    
    cout << brute(atual, 0);


    return 0;
}