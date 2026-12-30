#include <iostream>
#include <vector>
using namespace std;



int main(){

    int N; cin >> N;
    int res = 0;
    for(int i = 0; i < N; i++){
        int A, B; cin >> A  >> B;
        string s; cin >> s;
        if(s == "keep"){
            res += B-A;
        }
    }

    cout << res;
    return 0;
}