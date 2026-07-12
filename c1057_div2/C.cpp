#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){

    int t; cin >> t;
    for(int i = 0; i < t; i++){

        int N; cin >> N;
        vector<int> lados;
        for(int j = 0; j < N; j++){
            int l; cin >> l;
            lados.push_back(l);
        }
        sort(lados.begin(), lados.end());
        vector<pair <int, int> > ladosOK;
        vector<int> ladosB;
        int c = 0;
        long long int p = 0;
        for(int j = N-1; j >=0; j--){
            if(j != 0 && lados[j] == lados[j-1]){
                ladosOK.push_back({lados[j], 1});
                p += 2*lados[j];
                j--;
            } else {
                ladosOK.push_back({lados[j], 0});
                ladosB.push_back(lados[j]);
                if(c < 2){
                    p += lados[j];
                } 
                c++;
            }
        }
        int b = c;
        c -= 2;

        for(auto j = ladosOK.begin(); j != ladosOK.end(); j++){
            if( 2*((*j).first) >= p ){
                if((*j).second == 1){
                    p -= 2*(*j).first;
                } else {
                    p -= (*j).first;
                    if(c > 0){
                        p += ladosB[b-c];
                        c--;
                    }
                }
            } else {
                break;
            }
        } 
        cout << p << endl;

    }

    return 0;
}