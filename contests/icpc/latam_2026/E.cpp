#include <iostream>


using namespace std;


int main(){


    int n; cin >> n;
    int min = 0, max = 1001;
    while(n--){
        int a, b; cin >> a >> b;
        char c; cin >> c;
        int tmin, tmax;
        if(c == 'E'){
            if((a+b)%2 == 1){
                cout << '*'; return 0;
            } 
            tmin = (a+b)/2;
            if(tmin > min) min = tmin;
            tmax = (a+b)/2;
            if(tmax < max) max = tmax;
            if(tmin > max || min > tmax){
                cout << '*'; return 0;
            }
        }
        if(c == 'A'){
            ((a+b)%2 == 0)? tmax = (a+b)/2-1 : tmax = (a+b)/2;
            if(min > tmax){
                cout << '*'; return 0;
            }
            if(tmax < max) max = tmax;
        }
        if(c == 'B'){
            
            ((a+b)%2 == 0)? tmin = (a+b)/2+1 : tmin = (a+b)/2 +1;
            if(tmin > max ){
                cout << '*'; return 0;
            }
            if(tmin > min) min = tmin;
        }

    }
    
    if(min > max){
        cout << '*'; return 0;
    }

    cout << min << ' ' << max;


    return 0;
}