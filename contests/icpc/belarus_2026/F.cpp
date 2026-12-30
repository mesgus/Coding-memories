#include <iostream>
#include <vector>
#include <string>
#include <set>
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

    set<char> vowel = {'a', 'e', 'i', 'o', 'u'};

    int t; cin >> t;

    while(t--){

       vector< vector<int> > table(26, vector<int> (26, 0));

       string s; cin >> s;

        for(int i = 0; i < 26; i++){
            char c = 'a' + i;
            if(vowel.count(c) == 0) continue;
            
            for(int j = 0; j < 26; j++){
                char v = 'a' + j;
                if(vowel.count(v) != 0) continue;
                int mode = 0;
                for(int k = 0; k < s.size(); k++){
                    if(mode == 0){
                        if(s[k] == c){
                            table[i][j]++;
                            mode++;
                        }
                    } else {
                        if(s[k] == v){
                            table[i][j]++;
                            mode--;
                        }
                    }
                }

                if(table[i][j]%2 == 0) table[i][j]--;
            }

        }

        for(int i = 0; i < 26; i++){
            char c = 'a' + i;
            if(vowel.count(c) != 0) continue;
            
            for(int j = 0; j < 26; j++){
                char v = 'a' + j;
                if(vowel.count(v) == 0) continue;
                int mode = 0;
                for(int k = 0; k < s.size(); k++){
                    if(mode == 0){
                        if(s[k] == c){
                            table[i][j]++;
                            mode++;
                        }
                    } else {
                        if(s[k] == v){
                            table[i][j]++;
                            mode--;
                        }
                    }
                }

                if(table[i][j]%2 == 0) table[i][j]--;
            }
            
        }

        pair<int, int> res;
        int tam = 0;

        for(int i = 0; i < 26; i++){
            for(int j = 0; j < 26; j++){
                if(table[i][j] > tam){
                    tam = table[i][j];
                    res = {i,j};
                }
            }
        }

        char l1 = 'a' + res.first, l2 = 'a' + res.second;
        for(int i = 0; i < tam; i++){
            cout << ((i%2 == 0)? l1 : l2);
        }

        cout << '\n';

    }

    return 0;
}