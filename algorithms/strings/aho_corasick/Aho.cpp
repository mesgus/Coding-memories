#include <iostream>
#include <vector>
#include <string>
#include <set>
#include<cstring>
#include <bitset>
#include <algorithm>
#include <numeric>
#define vi vector<int>
#define ll long long
#define int long long
#define MAXK 26

using namespace std;


struct vertex{
    
    int next[MAXK];
    bool out = false;
    int p = -1;
    char pch;
    int link = -1;
    int go[MAXK];

    vertex(int p = -1, char pch = '#') : p(p), pch(pch){
        fill(begin(next), end(next), -1);
        fill(begin(go), end(go), -1);
    }

};

vector<vertex> trie(1);


void addS(string s){
    int v = 0;
    for(auto c : s){
        int nxt = c - 'a';
        if(trie[v].next[nxt] == -1){
            trie[v].next[nxt] = trie.size();
            trie.emplace_back(v, c);
        }
        v = trie[v].next[nxt];
    }

    trie[v].out = true;
}

int go(int v, char c);

int getLink(int v){

    if(trie[v].link == -1){
        if(v == 0 || trie[v].p == 0) trie[v].link = 0;
        else {
            trie[v].link = go(getLink(trie[v].p), trie[v].pch);
        }
    }
    return trie[v].link;
}

int go(int v, char ch){
    int c = ch - 'a';
    if(trie[v].go[c] == -1){
        if(trie[v].next[c] != -1){
            trie[v].go[c] = trie[v].next[c];
        } else {
            trie[v].go[c] = v == 0? 0 : go(getLink(v), ch);
        }
    }

    return trie[v].go[c];
}


signed main(){

    ios::sync_with_stdio(false); cin.tie(0);

    
    return 0;
}