#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
#define MAXN 200005
#define ll long long

using namespace std;

int arr[MAXN], segP[4*MAXN], segI[4*MAXN];

void update(int seg[], int pos, int v, int tl,  int tr){
    if(tl == tr) {seg[v]++; return;}
    
    int tm = (tl + tr)/2;
    if(pos <= tm){
        update(seg, pos, 2*v, tl, tm);
    } else{
        update(seg, pos, 2*v+1, tm+1, tr);
    }

    seg[v] = seg[2*v] + seg[2*v+1];

}



int query(int seg[], int v, int tl, int tr, int l, int r){
    if(l > r) return 0;
    if(tl == l && tr == r) return seg[v];
    int tm = (tr+tl)/2;
    return query(seg, 2*v, tl, tm, l, min(r, tm)) +
            query(seg, 2*v+1, tm+1, tr, max(tm+1, l), r);
}


int main(){

    ios::sync_with_stdio(false); cin.tie(0);
    int t; cin >> t; 
    while(t--){
        
        int n; cin >> n;
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }
        vector<pair<ll, int> > pref(n+1);
        pref[0] = {0, 0};
        for(int i = 1; i <= n; i++){
            (i%2 == 1)? pref[i] = {pref[i-1].first + arr[i], i} : 
                        pref[i] = {pref[i-1].first - arr[i], i};
        }
        
        sort(pref.begin(), pref.end());
        int nxt = 1;
        arr[pref[0].second] = 1;
        for(int i = 1; i <= n; i++){
            if(pref[i].first != pref[i-1].first) nxt++;
            arr[pref[i].second] = nxt;
        }


        update(segP, arr[0], 1, 1, nxt);

        ll count = 0;
        for(int i = 1; i <= n; i++){
            
            
            i%2 == 1? count += query(segP, 1, 1, nxt, 1, arr[i]-1):
                        count += query(segI, 1, 1, nxt, arr[i]+1, nxt);
            i%2 == 1? update(segI, arr[i], 1, 1, nxt) : update(segP, arr[i], 1, 1, nxt);

        }

        cout << count << "\n";
        for(int i = 0; i <= 4*nxt; i++){
            segP[i] = 0;segI[i] = 0;
        }

    }



    return 0;
}