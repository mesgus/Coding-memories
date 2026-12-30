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


int exteuc(int a, int b, int& x, int& y){
    if(b == 0){
        x = 1; y = 0; return a;
    }

    int x1, y1;
    int g = exteuc(b, a%b, x1, y1);
    x = y1;
    y = x1 - y1*(a/b);
    return g;
}

signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    int a,b,c; cin >> a >> b >> c;

    if(c%gcd(a,b) != 0){
        cout << "No";
        return 0;
    }

    int x0, y0;
    int g = exteuc(a,b, x0, y0);
    x0 *= c/g;
    y0 *= c/g;

    if(x0 > y0) {
        swap(x0, y0); swap(a,b);
    }

    if(x0 >= 0){
        cout << "Yes";
        return 0;
    } else {
        int k = (-x0*g+b-1)/b;
        x0 += b*k/g;
        y0 -= a*k/g;
        if(y0 < 0){
            cout << "No";
        } else {
            cout << "Yes";
        }
    }
    

    return 0;
}