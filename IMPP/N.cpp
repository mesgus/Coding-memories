#include <iostream>
#include <vector>
#include <set>

using namespace std;

vector<bool> primes(1000001, true);

void crivo(){
    primes[0] = primes[1] = false;
    for(int i = 2; i*i <= 1000001; i++){
        if(primes[i] && (long long) i*i <= 1000001){
            for(int j = i*i; j <= 1000001; j += i){
                primes[j] = false;
            }
        }
    }
}

vector<int> primos;
set<int> deg;
int divc[1000001];
int freq[1000001];


int main(){

    ios::sync_with_stdio(false);
    cin.tie(0);

    crivo();
    for(int i = 2; i <= 1000001; i++){
        if(primes[i]) primos.push_back(i);
    }

    int N; cin >> N; 
    int in = 0, out = 0;
    int res = 1;

    for(int i = 0; i < N; i++){
        int a; cin >> a;
        bool ins;
        if(deg.count(a) == 1) {deg.erase(a); ins = false;} else {deg.insert(a); ins =true;}
        if(ins){in++;} else{out++;}
        if(in == out){cout << 0 << "\n"; continue;}

        if(ins){

            if(a%2 == 0){
                freq[divc[2]]--;
                divc[2]++;
                freq[divc[2]]++;
                if(divc[2] > res) res = divc[2];
                while(a%2 == 0){
                    a /= 2;
                }
            }

                for(long long k = 3; a >= k*k; k += 2){
                    if(a%k == 0){
                        freq[divc[k]]--;divc[k]++;freq[divc[k]]++;
                        if(divc[k] > res) res =divc[k];
                        while(a%k==0){
                            a /= k;
                        }
                    }
                }

                if(a>1) {
                    freq[divc[a]]--;divc[a]++;freq[divc[a]]++;
                    if(divc[a] > res) res = divc[a];
                }

        } else {
            if(a%2 == 0){
                freq[divc[2]]--;
                if((divc[2] == res) && freq[divc[2]] == 0) res--;
                divc[2]--; freq[divc[2]]++;
                while(a%2 == 0){
                    a /= 2;
                }
            }

            for(long long k = 3; a >= k*k; k += 2){
                if(a%k == 0){
                    freq[divc[k]]--;
                    if((divc[k] == res) && freq[divc[k]] == 0) res--;
                    divc[k]--;
                    freq[divc[k]]++;
                    while(a%k==0){
                        a /= k;
                    }
                }
            }

            if(a>1){
                freq[divc[a]]--;
                if((divc[a] == res) && freq[divc[a]] == 0) res--;
                divc[a]--;
                freq[divc[a]]++;
            }
        }
        
            if(res > 0){cout << res << "\n";} else{cout << 1 << "\n";}
        }


    return 0;
}