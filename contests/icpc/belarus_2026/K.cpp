#include <iostream>
#include <vector>
#include <string>
#include <set>
#include <cstring>
#include <bitset>
#include <algorithm>
#include <numeric>
#include <queue>
#define vi vector<int>
#define ll long long
#define int long long


using namespace std;


signed main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);

    int n,m,k; cin >> n >> m >> k;
    vector<vector<pair<int, int>>> canva(n, vector<pair<int, int>> (m, {0,0})); 
    vector<multiset<int>> wtelas(m), htelas(n);
    vector<int> wmin(m), hmin(n);
    int cut = 0, area = 0;
    
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            int h, w; cin >> h >> w;
            canva[i][j] = {h,w};
            area += h*w;
            wtelas[j].insert(w); htelas[i].insert(h);
        }
    }

    for(int i = 0; i < n; i++){
        hmin[i] = *htelas[i].begin();
    }

    for(int i = 0; i < m; i++){
        wmin[i] = *wtelas[i].begin();
    }

    int thsum = 0, twsum = 0;

    for(int i = 0; i < n; i++){
        thsum += hmin[i];
    }

    for(int i = 0; i < m; i++){
        twsum += wmin[i];
    }

    for(int i = 0; i < k; i++){
        int x,y, h,w; cin >> x >> y >> h >> w;
        x -= 1; y -= 1;

        area -= (canva[x][y].first)*(canva[x][y].second);
        area += h*w;

        htelas[x].erase(htelas[x].find(canva[x][y].first));
        htelas[x].insert(h);

        wtelas[y].erase(wtelas[y].find(canva[x][y].second));
        wtelas[y].insert(w);

        thsum -= hmin[x];
        twsum -= wmin[y];

        hmin[x] = *htelas[x].begin();
        wmin[y] = *wtelas[y].begin();

        thsum += hmin[x];
        twsum += wmin[y];

        canva[x][y] = {h,w};

        cut = area - thsum*twsum;
        cout << cut << '\n';

    }

    

    return 0;
}