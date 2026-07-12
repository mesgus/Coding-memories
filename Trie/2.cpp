#include <iostream>
#include <bitset>
#define MAX 200005*32
#define MAXN 200005

using namespace std;

int trie[MAX][2]; int tam;
int pref[MAXN];

void add(int x){
    int node  = 0;
    for(int i = 31; i >= 0; i--){
        int bit = (x >> i)&1;
        if(trie[node][bit] == 0){
            trie[node][bit] = tam; tam++;
        }
        node = trie[node][bit];
    }
}

int query(int x){
    bitset<32> res;
    int node = 0;
    for(int i = 31; i >= 0; i--){
        int bit = (x >> i)&1;
        if(trie[node][1^bit] != 0){
            res[i] = 1^bit;
            node = trie[node][1^bit]; 
        } else {
            res[i] = bit;
            node = trie[node][bit];
        }    
    }

    return x^res.to_ullong();
}

int main(){

    int n; cin >> n;

    for(int i = 0; i < n; i++){
        int a; cin >> a;
        if(i == 0){
            pref[0] = a; continue;
        }
        pref[i] = pref[i-1]^a;
    }

    tam = 1;
    add(0);
    for(int i  = 0; i < n; i++){
        add(pref[i]);
    }

    int ans = 0;
    for(int i  = 0; i < n; i++){
        int tmp = query(pref[i]);
        ans = max(ans, tmp);
    }

    cout << ans;

    return 0;
}