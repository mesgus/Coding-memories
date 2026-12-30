#include <iostream>
#include <bitset>

using namespace std;

int main(){

    int t; cin >> t;
    for(int i = 0; i < t; i++){
        int x, y, z; cin >> x >> y >> z;
        string xs = bitset<32>(x).to_string();
        string ys = bitset<32>(y).to_string();
        string zs = bitset<32>(z).to_string();
        bool bolo = true;
        for(int j = 0; j < 32; j++){
            if((int)xs[j]+(int)ys[j]+(int)zs[j] == 146){
                bolo = false;
                break;
            }
        }
        if(bolo){
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }


    return 0;
}
