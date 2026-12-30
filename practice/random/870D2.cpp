#include <iostream>
#include <vector>
#include <algorithm>
#define MAXN 100005

using namespace std;
typedef long long ll;

ll prefixS[MAXN];

int main(){

    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        vector<pair<int, int> > b;
        ll pref = 0;

        for(int i = 1; i <= n; i++){
            int v; cin >> v;
            pref += v;
            b.push_back({v, i});
            prefixS[i] = pref;
        }

        sort(b.begin(), b.end(), greater<pair<int, int> >());

        ll val = -100005;
        for(int i = 3; i <= n; i++){
            ll tmp = b[i].first + b[i-1].first + b[i-2].first - 
                     prefixS[max(max(b[i].second, b[i-1].second), b[i-2].second)] +
                     prefixS[min(min(b[i].second, b[i-1].second), b[i-2].second) - 1] ;

            if (tmp > val) val = tmp;
        }

        cout << val << endl;

    }


    return 0;
}