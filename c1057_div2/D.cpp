#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;

int main(){

    int t; cin >> t;
    for(int w = 0; w < t; w++){
        int n; cin >> n;
        int c = 0;
        vector<int> circle;
        vector<pair< int, int> > order;
        for(int i = 0; i < n; i++){
            int v; cin >> v;
            circle.push_back(v);
            order.push_back({v, i});
        }
        sort(order.begin(), order.end());
        for(int i = 0; i < n; i++){

            int dif1 = circle[(order[i].second + 1)%n] - circle[order[i].second];
            int dif2 = circle[(order[i].second + n -1)%n] - circle[order[i].second];
            
            cout << "-> " << dif1 << " / " << dif2 << endl;
            if(abs(dif1) <= abs(dif2)){
                circle[order[i].second] += dif1;
                c += abs(dif1);
            } else {
                circle[order[i].second] += dif2;
                c += abs(dif2);
            }
            for(auto i = circle.begin(); i != circle.end(); i++){
                cout << *i << endl;
            }
        }

        cout << c << endl;

    }

    return 0;
}