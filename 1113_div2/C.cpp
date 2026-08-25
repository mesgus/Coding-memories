#include <iostream>
#include <vector>
#include <algorithm>
#define ll long long
using namespace std;

ll findm(vector<ll> &dp, vector<pair<int,ll> > &arr, int id, int n){
    if(id >= 2*n) return 0;
    if(id == 2*n-1) return 1;
    if(dp[id] != -1) return dp[id];
    if(arr[id].second == -1){
        return dp[id] = max(dp[id],1 + findm(dp, arr, id+1, n));
    } else {
        return dp[id] = max(dp[id], max(1+findm(dp, arr, id+1, n), 
                    (arr[id].second)*(arr[id].second) + findm(dp, arr, id+arr[id].second, n)));
    }
    
}

int main(){

    ios::sync_with_stdio(false); cin.tie(0);
    int t; cin >> t;
    while(t--){
        
        int n; cin >> n;
        vector<pair<int, ll> > arr(2*n);
        vector<ll> len(n+1, -1);
        vector<ll> dp(2*n, -1);

        for(int i =0; i < 2*n; i++){
            ll a; cin >> a;
            if(len[a] == -1){
                len[a] = i;
                arr[i] = {a, -1};
            } else {
                arr[i] = {a, i-len[a]+1};
            }
        }

        reverse(arr.begin(), arr.end());

        cout << findm(dp, arr, 0, n) << '\n';
    }


    return 0;
}