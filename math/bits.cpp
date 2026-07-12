#include <iostream>
#define MAXN 20
 
using namespace std;

int values[MAXN];

int main(){

    int N, S; cin >> N >> S; bool ok =false;

    for(int i = 0; i < N; i++){
        cin >> values[i];
    }

    for(int i = 0; i < 1 << N; i++){
        int tmp = 0;
        for(int j = 0; j < N; j++){
            if(i&(1 << j)) tmp+= values[j];
        }
        if(tmp == S) ok = true;
    }

    cout << (ok? 'S' : 'N');

    return 0;
}