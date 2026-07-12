#include <iostream>
#include <vector>
#include <cstring>
#define MAXM 1230
using namespace std;

int ver[MAXM];

int main(){

    int t; cin >> t;
    while(t--){
        int n, m; cin >> n >> m;
        vector<int> color;
        vector<pair<int, int> > entry;
        memset(ver, 0, sizeof(ver));
        int k;

        while(m--){
            int u,v; cin >> u >> v;
            ver[u]++; ver[v]++;
            entry.push_back({u,v});
        }

        bool ok = false; int iok;
        for(int i = 1; i < n; i++){
            if(ver[i] < n-1){ok = true; iok = i; break;}
        }

        if(ok){
            k = 2;
            for(auto p : entry){
                if(p.first != iok && p.second != iok){
                    color.push_back(1);
                } else {
                    color.push_back(2);
                }
            }
        } else {
            k = 3;
            for(auto p : entry){
                if(p.first == 1 || p.second == 1){

                    if(p.first == 2 || p.second == 2){
                        color.push_back(1);
                    } else {
                        color.push_back(2);
                    } 

                } else if (p.first == 2 || p.second == 2){
                    color.push_back(3);
                } else {
                    color.push_back(1);
                }
            }
        }

        cout << k << '\n';
        for(auto c : color){
            cout << c << " ";
        }
        cout << "\n";

    }


    return 0;
}