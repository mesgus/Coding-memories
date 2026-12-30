#include <iostream>
#define MAX 101

using namespace std;

int main(){

    int N;
    cin >> N;
    for(int i = 0; i < N; i++){
        
        int A, c = 0;
        cin >> A;
        int arv[MAX] = {0};
        for(int j = 0; j < A; j++){
            int a; cin >> a;
            if(arv[a] == 0){
                arv[a] = 1;
                c++;
            }
        }
        cout << c << endl;
    }

    return 0;
}
