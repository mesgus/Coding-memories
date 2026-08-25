#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;



int main(){

    int N, L; cin >> N >> L;

    vector<int> initial(N);
    vector<int> oinit(N);
    for(int i = 0; i < N; i++){
        cin >> initial[i];
        oinit[i] = initial[i];

    }
    sort(initial.begin(), initial.end());
    initial.erase(unique(initial.begin(), initial.end()), initial.end());
    auto indexi = [&](int x){
        return (int) (lower_bound(initial.begin(), initial.end(), x) - initial.begin());
    };

    vector<int> final(N);
    vector<int> ofin(N);
    for(int i = 0; i < N; i++){
        cin >> final[i];
        ofin[i] = final[i];
    }
    sort(final.begin(), final.end());
    final.erase(unique(final.begin(), final.end()), final.end());
    auto indexf = [&](int x){
        return (int) (lower_bound(final.begin(), final.end(), x) - final.begin());
    };


    int ptr1 = 0, ptr2 = 0;
    while(indexi(oinit[ptr1]) != 0){
        ptr1++;
    }
    while(indexf(ofin[ptr2]) != 0){
        ptr2++;
    }

    int aux = 0;
    while(indexi(oinit[ptr1]) == indexf(ofin[ptr2]) && aux < N){
        if(ptr1 == N-1){
            ptr1 = 0;
        } else {
            ptr1++;
        }
        if(ptr2 == N-1){
            ptr2 = 0;
        } else {
            ptr2++;
        }
        aux++;
    }

    if(aux != N){
        cout << '*'; return 0;
    }

    int res = 0;
    for(int i = 0; i < N; i++){
        int tmp = abs(oinit[i] - ofin[i]);
        tmp = min(tmp, L-tmp);
        if(tmp > res) res = tmp;
    }

    cout << res;

    return 0;
}