#include <iostream>
#define MAXN 100005
using namespace std;

int parent[MAXN];
int tam[MAXN];
int num, big;

int find(int v){
    if(v == parent[v]) return v;
    return parent[v] = find(parent[v]);
}

void unite(int a, int b){
    a = find(a);
    b = find(b);
    if(a != b){
        if(tam[a] < tam[b]){
            swap(a,b);
        }
        parent[b] = a;
        tam[a] += tam[b];
        if(tam[a] > big) big = tam[a];
        num--;
    }
}

int main(){

    ios::sync_with_stdio(false); cin.tie(0);
    int n, m; cin >> n >> m;
    for(int i = 1; i <= n;i++){
        parent[i] = i;
        tam[i] = 1;
    }

    big = 1;
    num = n;
    while(m--){
        int a,b; cin >> a >> b;
        unite(a,b);
        cout << num << " " << big << '\n';
    }

    return 0;
}