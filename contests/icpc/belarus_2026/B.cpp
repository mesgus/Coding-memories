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
        int n, s, f; cin >> n >> s >> f;

        if(f < s) swap(f,s);
        if(n%2==0){
            cout << ((f-s < n-f+s)? f-s : n-f+s) << '\n';
        } else {
            cout << ((f-s < n-f+s+1)? f-s : n-f+s+1) << '\n';
        }
        

    }

    return 0;
}