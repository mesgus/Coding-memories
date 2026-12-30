#include <iostream>
#include <vector>
#include <string>
#include <set>
#include <cstring>
#include <bitset>
#include <algorithm>
#include <numeric>
#define vi vector<int>
#define ll long long


#define MAXN 100005

using namespace std;

struct base{

    vector<int> letra = vector<int> (26, 0);

    base operator+(const base& b)const{
        vector<int> res = vector<int> (26, 0);
        for(int i = 0; i < 26; i++){
            res[i] = letra[i] + b.letra[i];
        }
        return {res};
    }

};

base segt[4*MAXN];

void build(string& s, int tl, int tr, int v){
    if(tl == tr){
        int id = s[tl-1] - 'a';
        segt[v].letra[id]++;
    } else {
        int tm = (tl+tr)/2;
        build(s, tl, tm, 2*v);
        build(s, tm+1, tr, 2*v+1);
        segt[v] = segt[2*v] + segt[2*v+1];
    }
}

base query(int v, int l, int r, int tl, int tr){
    base res;
    if(l > r) return res;
    if(l == tl && r == tr){
        return segt[v];
    }

    int tm = (tl + tr) / 2;
    res = query(2*v, l, min(r, tm), tl, tm) +
            query(2*v + 1, max(tm+1, l), r,  tm+1, tr);
    return res;

}

void update(int v, int tl, int tr, int pos, char c){
    if(tl == tr){
        base up;
        segt[v] = up;
        int id = c - 'a';
        segt[v].letra[id]++;
    } else {
        int tm = (tl+tr)/2;
        if(pos <= tm){
            update(2*v, tl, tm, pos, c);
        } else {
            update(2*v+1, tm+1, tr, pos, c);
        }

        segt[v] = segt[2*v] + segt[2*v+1];
    }
}

signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    string s; cin >> s;
    int n = s.size();
    int q; cin >> q;
    build(s, 1, n, 1);
    while(q--){
        int t; cin >> t;
        if(t == 1){
            int pos; cin >> pos;
            char c; cin >> c;
            update(1, 1, n, pos, c);
        } else {
            int l, r; cin >> l >> r;
            base res;
            res = query(1, l, r, 1, n);
            int cnt = 0;
            for(auto x: res.letra){
                if(x > 0) cnt++;
            }
            cout << cnt << '\n';
        }
    }

    return 0;
}