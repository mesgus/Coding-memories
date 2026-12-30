#include <iostream>
#define MAXN 16
#define ll long long
 
using namespace std;

ll values[MAXN];

int main(){

    int n, l, r, x; cin >> n >> l >> r >> x;
    for(int i =0; i < n; i++){
        cin >> values[i];
    }

    int count = 0;
    for(int mask = 0; mask <(1 << n); mask++){
        ll dif = 0; int p = 0, max = 0, min = 1000001;
        for(int j = 0; j < n; j++){
            if(mask&(1<<j)){
                p++;
                if(values[j] > max) max = values[j];
                if(values[j] < min) min = values[j];
                dif += values[j];
            }
        }
        if((p >= 2) && (max - min >= x) && (dif >= l) && (dif <= r)) count++;
    }

    cout << count;

    return 0;
}