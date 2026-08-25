#include <iostream>
#include<vector>
#include<algorithm>
#include<cmath>
#define ld long double

using namespace std;


int main(){

    int n; cin >> n;
    ld R, A, B; cin >> R >> A >> B;

    vector<pair<ld, int> > points;

    for(int i = 0; i < n; i++){
        ld X, Y; cin >> X >> Y;
        ld num = B*X-A*Y;
        if(num < 0) num *= -1;
        ld z = num / sqrt(B*B+A*A);
        if((z-R) > 0.001) continue;
        ld s = (X*A+Y*B)/sqrt(A*A+B*B);
        points.push_back({s-sqrt(R*R-z*z), 1});
        points.push_back({s+sqrt(R*R-z*z), 2});
        
    }

    sort(points.begin(), points.end());

    int max = 0, tmp = 0;
    for(auto v: points){
        if(tmp > max) max = tmp;
        v.second == 1? tmp++ : tmp--;
        if(tmp > max) max = tmp;
    }

    cout << max;


    return 0;
}