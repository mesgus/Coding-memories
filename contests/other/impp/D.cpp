#include <iostream>
#include <vector>

#define MAXN 25

using namespace std;

bool ban[MAXN][MAXN];

int main(){

    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int N, M, P, S;
    cin >> N >> M >> P >> S;

    for(int i = 0; i < M; i++){
        int a,b; cin >> a >> b;
        ban[a][b] = ban[b][a] = true;
    }
    
    int dogs = 0;
    vector<int> hot{};
    for(int i = 0; i < (1 << N); i++){
        
        int p = 0, s =0;

        for(int j = 1; j <= N; j++){
            if((i >> (j-1))&1){
                hot.push_back(j);
                if(j <= P){p++;} else if(j <= S+P){s++;}
            }
        }
        if((p != 1)||(s != 1)) {hot.clear();continue;}

        bool ok = true;
        for(int j = 0; j < hot.size(); j++){

            for(int k = j+1; k < hot.size(); k++){
                if(ban[hot[j]][hot[k]]) {ok = false; break;}
            }
        }

        if(ok) dogs++;
        hot.clear();
    }

        cout << dogs;

    return 0;
}