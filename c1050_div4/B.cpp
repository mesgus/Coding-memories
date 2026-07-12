#include <iostream>

using namespace std;

int main(){
    int t; cin >> t;
    for(int w = 0; w < t; w++){
        int n, m, x, y; cin >> n >> m >> x >> y;
        int fds;
        for(int i = 0; i < n; i++){
            cin >> fds;
        }
        for(int i = 0; i < m; i++){
            cin >> fds;
        }
        cout << n+m << endl;
    }

    return 0;
}