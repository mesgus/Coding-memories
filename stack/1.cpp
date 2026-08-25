#include <iostream>
#include <stack>

using namespace std;
stack<pair<int, int> > arr;

int main(){

    int n; cin >> n;

    arr.push({0, 0});
    for(int i = 0; i < n; i++){
        int x; cin >> x;
        if(arr.empty()){
            cout << 0 << " ";
            continue;
        }
        while(!arr.empty() && x <= arr.top().first){
            arr.pop();
        }
        cout << arr.top().second << " ";
        arr.push({x, i+1});
    }

    return 0;
}