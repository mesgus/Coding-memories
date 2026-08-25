#include <iostream>


using namespace std;



int main(){

    string a, b; cin >> a >> b;
    int count = 0;
    for(int i = 0; i <= a.size() - b.size(); i++){
        bool ok = true;
        for(int j = 0; j < b.size(); j++){
            if(a[i+j] == b[j]) ok = false;
        }
        if(ok) count++;
    }

    cout << count;

    return 0;
}