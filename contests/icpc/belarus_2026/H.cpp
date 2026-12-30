#include <iostream>
#include <vector>
#include <string>
#include <set>
#include <cstring>
#include <bitset>
#include <algorithm>
#include <numeric>
#define vi vector<int>
#define ll long long
#define int long long


using namespace std;


signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    set<char> letra;
    char tmp = 'a';
    for(int i = 0; i < 26;i++){
        letra.insert(tmp);
        tmp++;
    }

    while(letra.size() != 1){

        auto it = letra.begin();
        int lim = letra.size();
        if(lim%2 == 1) lim--;
        for(int i = 0; i < lim; i++){
            cout << *it;
            cout.flush();
            it++;
        }
        cout << endl;
        cout.flush();

        for(int i = 0; i < lim/2; i++){
            char x; cin >> x;
            letra.erase(x);
        }
    }

    cout << '!' << " " << *(letra.begin()) << endl;
    cout.flush();

    return 0;
}