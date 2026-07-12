#include <iostream>
#define MAXN 100005

using namespace std;
int pos[MAXN];
int newp[MAXN];

int main(){

    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        for(int i = 1; i <= n; i++){
            int a; cin >> a;
            pos[a] = i;
        }
        for(int i = 1; i <= n; i++){
            int b;cin >> b;
            newp[i] = pos[b];
        }
        int min = n+1;
        int res = 0;
        for(int i = n; i > 0; i--){
            if(newp[i] < min) {min = newp[i];} else{
                res = i; break;
            }
            
        }

        cout << res << "\n";
    }


    return 0;
}


