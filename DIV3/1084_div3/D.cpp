#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int main(){

    ios::sync_with_stdio(false); cin.tie(0);
    int t; cin >> t;
    while(t--){

        int n, x,y; cin >> n >> x >> y;
        vector<int> arr(n);
        for(int i  =0 ; i < n; i++){
            cin >> arr[i];
        }
        
        vector<int> A(arr.begin(), arr.begin()+x);
        vector<int> B(arr.begin()+x,arr.begin()+y);
        int rot1 = min_element(B.begin(), B.end()) - B.begin();
        rotate(B.begin(),B.end() - (B.size()-rot1), B.end());
        vector<int> C(arr.begin()+y,arr.end());
        vector<int> AC;
        AC.insert(AC.end(),A.begin(),A.end());
        AC.insert(AC.end(),C.begin(), C.end());
        int minm = *min_element(arr.begin()+x,arr.begin()+y);
        int id = AC.size();
        for(int i = 0; i  < AC.size(); i++){
            if(AC[i] > minm){
                id = i;
                break;
            }
        }
        AC.insert(AC.begin()+id, B.begin(), B.end());
        for(auto a : AC){
            cout << a << " ";
        }
        

        cout << '\n';
        
    }

    


    return 0;
}