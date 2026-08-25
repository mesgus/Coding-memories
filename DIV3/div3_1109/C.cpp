#include <iostream>
#include <vector>
#define ll long long
#define MAXN 200005

using namespace std;

int parent[MAXN];
int tam[MAXN];

int findp(int v){
    if(parent[v] == v) return v;
    return parent[v] = findp(parent[v]); 
}

void unite(int a, int b){
    a = findp(a);
    b = findp(b);
    if(a != b){
        if(tam[a] < tam[b]){
            swap(a,b);
        }

        parent[b] = a;
        tam[a] += tam[b];
    }
}

int main(){

    int t; cin >> t;
    while(t--){
        int n, x, y; cin >> n >> x >> y;
        for(int i = 1; i <= n; i++){
            parent[i] = i;
            tam[i] = 1;
        }

        vector<int> arr(n+1);

        for(int i = 1; i <=n; i++){
            int p; cin >> p;
            arr[i] = p;
            if(x+i <= n) unite(i, i+x);
            if(i-x > 0) unite(i, i-x);
            if(y+i <= n) unite(i, i+y);
            if(i-y > 0) unite(i, i-y);
        }

        string res = "YES";
        for(int i = 1; i <= n; i++){
            if(findp(arr[i]) != findp(i)) res = "NO";
        }

        cout << res << '\n';
    }


    return 0;
}