#include <iostream>
#include <vector>
#include <algorithm>
#define ll long long
#define MAXN 100005
using namespace std;

ll suf[MAXN], pref[MAXN];

int main(){


    ll N, D; cin >> N >> D;
    vector<pair<ll, ll> > prod;
    for(int i = 0; i < N; i++){
        ll x, v; cin >> x >> v;
        prod.push_back({x,v});
    }

    sort(prod.begin(), prod.end());

    ll tmpv = 0, max = 0, max1 = 0, max2 = 0;

    int ptr1 = 0, ptr2=0;

    while(ptr2 != N){
        tmpv += prod[ptr2].second;

        while(prod[ptr2].first - prod[ptr1].first > D){
            tmpv -= prod[ptr1].second;
            ptr1++;
        }
        if(tmpv > max1) max1 = tmpv;
        pref[ptr2] = max1;
        ptr2++;
    }

    ptr1 = N-1; ptr2=N-1; tmpv = 0;

    while(ptr2 >= 0){
        tmpv += prod[ptr2].second;

        while(-prod[ptr2].first + prod[ptr1].first > D){
            tmpv -= prod[ptr1].second;
            ptr1--;
        }
        if(tmpv > max2) max2 = tmpv;
        suf[ptr2] = max2;
        ptr2--;
    }

    tmpv = 0;
    for(int i = 0; i < N; i++){
        tmpv = pref[i] + suf[i+1];
        if(tmpv > max) max = tmpv;
    }

    cout << max;


    return 0;
}