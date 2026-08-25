#include <iostream>
#include <vector>
#include <string>
#include <set>
#include<cstring>
#include <bitset>
#include <algorithm>
#include <numeric>
#include <map>
#define vi vector<int>
#define ll long long

using namespace std;


int main(){

    ios::sync_with_stdio(false); cin.tie(0);

    map<string, int> db;
    int n; cin >> n;
    while(n--){
        string name; cin >> name;
        if(db.count(name)){
            string res = name;
            db[name]++;
            cout << res << db[name];
            
        } else {
            db.insert({name, 0});
            cout << "OK";
        }
        cout << '\n';
    }
    
    
    return 0;
}