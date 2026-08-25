#include <iostream>
#include <vector>
#include <string>
#include <set>
#include<cstring>
#include <bitset>
#include <algorithm>
#include <numeric>
#define vi vector<int>
#define ll long long

using namespace std;


int main(){

    ios::sync_with_stdio(false); cin.tie(0);

    int n; ll x; cin >> n >> x;
    vector<ll> arr(n);

    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    ll cnt = 0;

    vector<ll> left, right;

    for(int mask = 0; mask < (1 << n/2); mask++){
        ll sum = 0;
        for(int j = 0; j < n/2; j++){
            if((mask >> j)&1){
                sum += arr[j];
            }
        }
        left.push_back(sum);
    }

    for(int mask = 0; mask < (1 << (n - n/2)); mask++){
        ll sum = 0;
        for(int j = 0; j < n - n/2; j++){
            if((mask >> j)&1){
                sum += arr[j + n/2];
            }
        }
        right.push_back(sum);
    }

    sort(right.begin(), right.end());

    for(int i = 0; i < left.size(); i++){
        auto inicio = lower_bound(right.begin(), right.end(), (x - left[i]));
        auto fim = upper_bound(right.begin(), right.end(), (x-left[i]));
        cnt += (fim - inicio);

    }

    cout << cnt;

    return 0;
}