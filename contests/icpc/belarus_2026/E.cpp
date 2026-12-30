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



using namespace std;


signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        vi odd, even;
        for(int i = 0; i < n; i++){
            int a; cin >> a;
            if(a%2==0) {
                even.push_back(a);
            } else {
                odd.push_back(a);
            }
        }
        bool ok = true;
        for(int i = 0; i+1 < even.size(); i++){
            if(even[i+1] < even[i]) ok = false;
        }
        for(int i = 0; i+1 < odd.size(); i++){
            if(odd[i+1] < odd[i]) ok = false;
        }

        cout << (ok? "YES" : "NO") << '\n';
    }

    return 0;
}