#include <iostream>
#include <vector>
#include <string>
#include <set>
#include <cstring>
#include <bitset>
#include <algorithm>
#include <numeric>
#include <iomanip>
#include <queue> 
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

#define vi vector<int>
#define ll long long
#define int long long

using namespace std;
using namespace __gnu_pbds;

typedef tree<int , null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;




signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    int n; cin >> n;

    vector<pair<int, int> > ans;
    cout << "?" << " " << n << " "; cout.flush();

    for(int i = 1; i <= n; i++){
        cout << i << " "; 
    }

    cout << '\n'; cout.flush();

    for(int i = 1; i <= n; i++){
        int r; cin >> r;
        ans.push_back({r, i});
    }

    sort(ans.begin(), ans.end());

    vector<int> candidate;

    for(int i = 0; i < n; i++){
        int r = ans[i].first;
        if(r == 0) continue;
        if(r + i-1 < n){
            if(ans[r+i-1].first == r){
                if(r+i-1 == n-1 || ans[r+i].first != r){
                    if(i == 0 || ans[i-1].first != r) {
                        candidate.push_back(i);
                    }
                }
            }
        }
    }

    if(candidate.size() > 1){
        cout << "?" << " " << candidate.size() << " "; cout.flush();
        for(auto c : candidate){
            cout << ans[c].second << " "; 
        }
        cout << '\n'; cout.flush();

        for(int i = 0; i < candidate.size(); i++){
            int r; cin >> r;
            if(r == 1){
                int c = candidate[i];
                candidate.clear();
                candidate.push_back(c);
            }
        }
    }

    int res = candidate[0];
    int l = ans[res].first;

    cout << "!" << " " << l << " "; cout.flush();

    for(int i = res; i < res+l; i++){
        cout << ans[i].second << " "; cout.flush();
    }
 
    cout << '\n'; cout.flush();


    return 0;
}