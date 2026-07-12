#include <iostream>
#include <vector>

#define mat vector<vector<int> > 

using namespace std;

mat matrixExp(int exp, int n, mat matriz){
    if(exp == 1) return matriz;

    if(exp%2 == 0){
        mat half = matrixExp(exp/2, n, matriz);
        mat res(n, vector<int>(n, 0));
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                int tmp = 0;
                for(int k = 0; k < n; k++){
                    tmp += half[i][k]*half[k][j];
                }
                res[i][j] = tmp;
            }
        }
        return res;
    } else {
        mat half = matrixExp((exp-1)/2, n,  matriz);
        mat tmpM(n, vector<int>(n, 0));
        mat res(n, vector<int>(n, 0));
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                int tmp = 0;
                for(int k = 0; k < n; k++){
                    tmp += half[i][k]*half[k][j];
                }
                tmpM[i][j] = tmp;
            }
        }
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                int tmp = 0;
                for(int k = 0; k < n; k++){
                    tmp += tmpM[i][k]*matriz[k][j];
                }
                res[i][j] = tmp;
            }
        }

        return res;
    }
}


int main(){

    mat fib{{0,1},{1, 1}};

    mat res = matrixExp(20, 2, fib);
    for(int i =0; i<2; i++){
        for(int j=0; j<2; j++){
            cout << res[i][j] << " ";
        }
        cout << endl;
    }


    return 0;
}