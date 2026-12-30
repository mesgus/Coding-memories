#include <iostream>
#include <vector>
#include <string>
#include <set>
#include<cstring>
#include <bitset>
#include <algorithm>
#include <numeric>
#define vi vector<int>
#define ll long long

using namespace std;
#define MAX 1005

char grid[MAX][MAX];
int visited[MAX][MAX];
int dx[4] = {1, 0, -1, 0}, dy[4] = {0, 1, 0, -1};
int ans[MAX*MAX];

int andar(int x, int y, int q, int l){
    if(visited[x][y] != 0) return ans[visited[x][y]];
    visited[x][y] = l;

    for(int i = 0; i < 4; i++){
        int newx = x + dx[i], newy = y + dy[i];
        if(grid[newx][newy] == '*'){
            q++;
        } else if(visited[newx][newy] != l){
            q = andar(newx, newy, q, l);
        }   
    }
    return ans[l] = q;
}

int main(){

    ios::sync_with_stdio(false); cin.tie(0);

    int n, m, k; cin >> n >> m >> k;
    for(int i = 0; i < n; i++){
        string s; cin >> s;
        for(int j = 0; j < m; j++){
            grid[i][j] = s[j];
        }
    }

    int l = 1;
    while(k--){
        int x, y; cin >> x >> y;
        cout << andar(x-1, y-1, 0, l) << '\n';
        l++;
    }

    return 0;
}