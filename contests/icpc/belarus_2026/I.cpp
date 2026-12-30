#include <iostream>
#include <vector>
#include <string>
#include <set>
#include <queue>
#include <cstring>
#include <bitset>
#include <algorithm>
#include <numeric>
#define vi vector<int>
#define ll long long
#define int long long


using namespace std;


signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, t; cin >> n >> t;
    deque<pair<int, int> > likes;
    int res = 0;
    int maxout = 0;

    for(int i = 0; i < n; i++){
        int d, s; cin >> d >> s;
        while(!likes.empty()){
            if(likes.back().first + 1 - likes.front().first >= t){
                maxout = likes.front().second;
                likes.pop_front();
            } else {
                break;
            }
        }

        likes.push_back({d, s});
        int tmp = s - maxout;
        if(tmp > res) res = tmp;

    }

    cout << res << '\n';

    return 0;
}