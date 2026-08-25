#include <iostream>
#include <vector>
#define MAXN 300005
using namespace std;

vector<int> grafo[MAXN];

int main(){

    int n; cin >> n;
    for(int i = 0; i < n-1; i++){
        int a, b; cin >> a >> b;
        grafo[a].push_back(b);
        grafo[b].push_back(a);
    }
    
    int res = 0;
    for(int i = 1; i <= n; i++){
        if(grafo[i].size() > 2){
            res += (grafo[i].size()-2);
        }
    }

    cout << res;

    return 0;
}