#include <iostream>
#include <vector>
using namespace std;



int main(){

    int H, W; cin >> H >> W;
    W*100*100 >= 25*H*H? cout << "Yes" : cout << "No";

    return 0;
}