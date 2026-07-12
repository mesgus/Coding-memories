#include <iostream>
#include <bitset>
#include <vector>
#define MAX 200005*32

using namespace std;

int trie[MAX][2], paths[MAX]; int tam, comp;

void add(int x,  int v){
    int node  = 0;
    for(int i = 31; i >= 0; i--){
        int bit = (x >> i)&1;
        if(trie[node][bit] == 0){
            trie[node][bit] = tam;
            tam++;
        } 
        node = trie[node][bit];
        paths[node] += v;
        v > 0? comp++ : comp--;
    }
}

int query(int x, bitset<32> &res){
    int node  = 0;
    for(int i = 31; i >= 0; i--){
        int bit = (x >> i)&1;
        if(trie[node][1^bit] != 0 && paths[trie[node][1^bit]] > 0){
            res[i] = 1^bit;
            node = trie[node][1^bit];
        } else {
            res[i] = bit;
            node = trie[node][bit];
        }
        
    }

    int ans = res.to_ullong();
    ans = ans^x;

    return ans;
}

int main(){

    ios::sync_with_stdio(false); cin.tie(0);
    int n; cin >> n;
    tam = 1;
    
    for(int i = 0; i < n; i++){
        char c; cin >> c;
        int x; cin >> x;
        if(c == '?'){
            bitset<32> res(0);
            int ans = query(x, res);
            
            cout << max(ans, (x^0)) << "\n";
            
        } else if(c == '+'){
            add(x, 1);
        } else {
            add(x, -1);
        }
    }

    return 0;
}