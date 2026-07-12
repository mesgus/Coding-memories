#include <iostream> 
#define MAXN 2005
#define MOD 1000000007
#define ll long long
using namespace std;

int parent[MAXN]; int tam[MAXN];
int sets;

int find(int x){
    if(parent[x] == x) return x;
    return parent[x] = find(parent[x]);
}

void unite(int a, int b){
    a = find(a);
    b = find(b);
    if(a != b){
        if(tam[a] < tam[b]) swap(a,b);
        parent[b] = a;
        tam[a] += tam[b];
        sets--;
    }
}

ll expo(int b, int e){
    if(e == 0) return 1;
    if(e == 1) return b;
    ll res;
    (e%2 == 0)? res = (expo(b, e/2)*expo(b, e/2))%MOD : 
                res = ((expo(b, (e-1)/2)*expo(b, (e-1)/2)%MOD)*b)%MOD;
    return res;
}

int main(){

    int n, m, k; cin >> n >> m >> k;
    for(int i = 1; i <= n; i++){
        parent[i] = i;
        tam[i] = 1;
    }

    sets = n;

    for(int i = 1; i <= n -k+1; i++){
        for(int j = i; j <= i+k-1;j++){
            unite(j, 2*i+k-j-1);
        }
    }


    cout << expo(m, sets);


    return 0;
}