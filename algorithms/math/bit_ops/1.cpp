#include <iostream>
#include <bitset>

using namespace std;

int main(){

    
    string num;
    cin >> num;
    int pos = 0; bool find = false;
    while(!find && (pos < num.size())){
        if(num[pos] == '1') find = true;
        pos++;
    }
    bitset<101> bin(num);
    (num.size() -pos +1 - bin.count() >= 6)? cout << "yes" : cout << "no";

    return 0;
}