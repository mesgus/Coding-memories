#include <iostream>
#include <vector>
#include <string>
#include <set>
#include <cstring>
#include <bitset>
#include <algorithm>
#include <numeric>
#include <queue>
#define vi vector<int>
#define ll long long
#define int long long
#define MAXK 26
#define MAXN 100005 * 26

using namespace std;

struct vertex
{

    int next[MAXK];
    bool out = false;
    int p = -1;
    char pch;
    int link = -1;
    int id = -1;
    int go[MAXK];

    vertex(int p = -1, char pch = '#') : p(p), pch(pch)
    {
        fill(begin(next), end(next), -1);
        fill(begin(go), end(go), -1);
    }
};

vector<vertex> trie(1);
int visited[MAXN];

int addS(string s)
{
    int v = 0;
    for (auto c : s)
    {
        int nxt = c - 'a';
        if (trie[v].next[nxt] == -1)
        {
            trie[v].next[nxt] = trie.size();
            trie.emplace_back(v, c);
        }
        v = trie[v].next[nxt];
    }

    trie[v].out = true;
    return v;
}

int go(int v, char c);

int getLink(int v)
{

    if (trie[v].link == -1)
    {
        if (v == 0 || trie[v].p == 0)
            trie[v].link = 0;
        else
        {
            trie[v].link = go(getLink(trie[v].p), trie[v].pch);
        }
    }
    return trie[v].link;
}

int go(int v, char ch)
{
    int c = ch - 'a';
    if (trie[v].go[c] == -1)
    {
        if (trie[v].next[c] != -1)
        {
            trie[v].go[c] = trie[v].next[c];
        }
        else
        {
            trie[v].go[c] = v == 0 ? 0 : go(getLink(v), ch);
        }
    }
    return trie[v].go[c];
}

int node[MAXN];



signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    string sp;
    cin >> sp;
    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        string s;
        cin >> s;
        node[i] = addS(s);
    }

    int v = 0;
    for (int i = 0; i < sp.size(); i++){
        v = go(v, sp[i]);
        if(v != 0) visited[v]++;
    }

    deque<int> q, qi;

    q.push_back(0);


    while(!q.empty()){
        int v = q.front();
        q.pop_front();
        qi.push_front(v);
        for(auto x: trie[v].next){
            if(x != -1) q.push_back(x);
        }
    }

    while(!qi.empty()){
        int v = qi.front();
        qi.pop_front();
        visited[getLink(v)] += visited[v];
    }

    for (int i = 0; i < n; i++)
    {
        cout << visited[node[i]] << '\n';
    }

    return 0;
}