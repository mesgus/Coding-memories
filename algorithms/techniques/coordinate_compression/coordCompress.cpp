#include <iostream>
#include <vector>
#include <algorithm>
#define MAXN 200005
using namespace std;

int cust[MAXN];

int main(){

    int n; cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> cust[i];
    }

    vector<int> comp(cust+1, cust+1+n);
    sort(comp.begin(), comp.end());
    comp.erase(unique(comp.begin(), comp.end()), comp.end());
    auto index = [&](int x){
        return (int) (lower_bound(comp.begin(), comp.end(), x) - comp.begin());
    };


    return 0;
}