#include <iostream> 


using namespace std;


int main(){

    int W, A, B, C; cin >> W >> A >> B >> C;
    if(W >= A+B+C){
        cout << "S";
    } else {
        cout << "N";
    }

    return 0;
}