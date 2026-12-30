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
#define MAX 400010

using namespace std;
using namespace __gnu_pbds;

typedef tree<int , null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

char park[MAX];


signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    int n; cin >> n;
    string s; cin >> s;
    for(int i = 0; i < MAX; i++){
        if(i%4 == 0 || i%4 == 1){
            park[i] = '1';
        } else {
            park[i] = '0';
        }
    }

    int l = MAX/2, r = MAX/2;
    if(s[0] == '0'){
        l++; r++;
    }

    vector<int> steps;

    int pos = l; steps.push_back(pos);
    for(int i = 1; i < s.length(); i++){
        if(park[pos+1] == s[i]){
            pos++; if(pos > r) r = pos;
        } else {
            pos--; if(pos < l) l = pos;
        }
        steps.push_back(pos);
    }

    cout << (r-l+1) << endl;

    for(int i = l; i <= r; i++){
        cout << park[i];
    }

    cout << endl;

    for(auto x: steps){
        cout << 1+x-l << " ";
    }

    cout << endl;


    return 0;
}