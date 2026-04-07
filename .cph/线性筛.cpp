#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <unordered_map>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n,k;
    cin>>n>>k;
    vector <bool> isPrime(n+1,true);
    vector <int> primes;
    int num=0;
    for(int i=2;i<=n;i++){
        if(isPrime[i]){
            primes.push_back(i);
            num++;
        }
        for(int j=0;j<primes.size()&&i*primes[j]<=n;++j){
            isPrime[i*primes[j]]=false;
            if(i%primes[j]==0) break;
        }
    }
    while(k--){
        int m;
        cin>>m;
        cout<<primes[m-1]<<'\n';
    }
}


