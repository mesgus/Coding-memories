#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
#define MAXN 200005
using namespace std;

int L[MAXN], R[MAXN], arr[MAXN];

int main(){

    int n; cin >> n;
    stack<pair<int, int> > up, down;
    vector<int> arrcpy(n+1);
    vector<pair<int, int> > len(n);

    for(int i = 1; i <= n; i++){
        int a; cin >> a;
        arr[i] = a;
        arrcpy[i] = a;
        while(!up.empty() && a <= up.top().first){
            up.pop();
        }
        if(up.empty()){
            L[i] = 0;
        } else {
            L[i] = up.top().second;
        }
        up.push({a, i});

    }

    reverse(arrcpy.begin(), arrcpy.end());

    for(int i = 0; i < n; i++){
        int a = arrcpy[i];
        while(!down.empty() && a <= down.top().first){
            down.pop();
        }
        if(down.empty()){
            R[n-i] = n+1;
        } else {
            R[n-i] = down.top().second;
        }
        down.push({a, n-i});
    }


    for(int i = 0; i < n; i++){
        len[i] = {arr[i+1], R[i+1]-L[i+1]-1};
    }

    sort(len.rbegin(), len.rend());

    int pf = 0;

    for(int i = 1; i <= n; i++){
        while(pf < n && len[pf].second < i){
            pf++;
        }
        if(pf < n){
            cout << len[pf].first << " ";
        }
    }

    

    return 0;
}