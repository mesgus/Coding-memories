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
#define MAX 55
char grid[MAX][MAX];

int dx[4] = {1, 0, -1, 0}, dy[4] = {0, 1, 0, -1};

int visited[MAX][MAX];
int n, m;
bool ok(int x, int y){
    return (x >= 0 && y >= 0 && x < n && y < m);
}

bool res;
void procura(int x, int y, int xp, int yp){
    if(visited[x][y] == 1){
        res = true; return;
    }
    visited[x][y] = 1;
    char cor = grid[x][y];
    for(int i = 0; i < 4; i++){
        int newx = x + dx[i], newy = y + dy[i];
        if(ok(newx, newy) && !(newx == xp && newy == yp)){
            if(grid[newx][newy] == cor){
                procura(newx, newy, x, y);
            }
        }
    }
}

int main(){

    ios::sync_with_stdio(false); cin.tie(0);

    cin >> n >> m;

    for(int i = 0; i <n; i++){
        string s; cin >> s;
        for(int j = 0; j < m; j++){
            grid[i][j] = s[j];
        }
    }

    res = false;

    for(int i = 0; i < n; i++){
        for(int j = 0; j  < m; j++){
            if(visited[i][j] != 1){
                procura(i, j, 51, 51);
                if(res == true){
                    cout << "Yes";
                    return 0;
                }
            }
        }
    }

    cout << "No";

    return 0;
}