#include <iostream>
#define MAXN 16
 
using namespace std;

int values[MAXN];

int main(){

    int N; cin >> N;
    for(int i = 0; i < N; i++){
        cin >> values[i];
    }

    for(int mask = 0; mask < (1 << N); mask++){
        int tmp = 0;
        for(int j = 0; j < N; j++){
            if(mask&(1<<j)) {tmp += values[j];} else{tmp -= values[j];}
        }
        if(!(tmp%360)){cout << "YES"; return 0;}
    }

    cout << "NO";

    return 0;
}