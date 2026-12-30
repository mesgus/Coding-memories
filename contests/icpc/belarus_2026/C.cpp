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
#define int long long


using namespace std;


signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    int t; cin >> t;

    while(t--){
        string s; cin >> s;
        bool ok = false;
        for(int i = 0; i + 2 < s.size(); i++){
            if(s[i] == s[i+2]) ok = true;
        }

        cout << (ok? "YES" : "NO") << '\n';
    }



    return 0;
}