#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#define MAXN 200005
#define MAXV 1000005
#define ll long long
using namespace std;

int block;

struct query{
    int l, r, id;
    bool operator < (const query &q) const{
        int block1 = l/block, block2 = q.l/block;
        if(block1 != block2){
            return block1 < block2;
        } else {
            return r < q.r;
        }
    }
};

ll arr[MAXN];
ll cnt[MAXV];
ll ans;

void add(int pos){
    ll v = arr[pos];
    ll tmp = cnt[v];
    ans += 2*v*tmp+v;
    cnt[v]++;
}
void remove(int pos){
    ll v = arr[pos];
    ll tmp = cnt[v];
    ans += v - 2*v*tmp;
    cnt[v]--;
}


ll res[MAXN];

int main(){

    ios::sync_with_stdio(false); cin.tie(0);
    int n, t; cin >> n >> t;

    
    block = (int)sqrt(n);
    for(int i = 1; i <= n; i++){
        cin >> arr[i];
    }

    vector<query> queries(t);
    for(int i = 0; i < t; i++){
        cin >> queries[i].l >> queries[i].r;
        queries[i].id = i;
    }

    sort(queries.begin(), queries.end());

    int esq = 1, dir = 0;
    for(int i = 0; i < t; i++){

        while(esq < queries[i].l){
            remove(esq); esq++;
        }
        while(esq > queries[i].l){
            esq--; add(esq); 
        }
        while(dir > queries[i].r){
            remove(dir); dir--;
        }
        while(dir < queries[i].r){
            dir++; add(dir); 
        }
        res[queries[i].id]= ans;
    }


    for(int i = 0; i < t; i++){
        cout << res[i] << "\n";
    }


    return 0;
}