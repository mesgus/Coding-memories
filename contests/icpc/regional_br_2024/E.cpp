#include <iostream>
#include <vector>
#include <string>
#include <set>
#include<cstring>
#include <bitset>
#include <algorithm>
#define vi vector<int>
#define ll long long

using namespace std;


int main(){

    int n; cin >> n;
    vector<vi> box(n, vi(n));

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cin >> box[i][j];
        }
    }

    if(box[0][1] > box[0][0]){
        if(box[1][0] > box[0][0]){
            cout << 0;
        } else {
            cout << 3;
        }
    } else {
        if(box[1][0] > box[0][0]){
            cout << 1;
        } else {
            cout << 2;
        }
    }
    
    return 0;
}