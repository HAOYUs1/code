#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <unordered_map>
using namespace std;
const int MOD = 1e9 + 7;

vector <vector<long long>> mpow(vector <vector<long long>> v,vector <vector<long long>> w){
    long long n=v.size()-1;
    vector <vector<long long>> res(n+1,vector<long long>(n+1, 0));
    for(long long k=1;k<=n;k++){
        for(long long i=1;i<=n;i++){
            for(long long j=1;j<=n;j++){
                res[i][j] = (res[i][j] + v[i][k] * w[k][j] % MOD) % MOD;
            }
        }
    }
    return res;
}


vector <vector<long long>> fast(vector <vector<long long>> v,long long k){
    long long n=v.size()-1;
    vector <vector<long long>> e(n+1,vector<long long>(n+1, 0));
    for(long long i=1;i<=n;i++){
        e[i][i]=1;
    }
    while(k){
        if(k&1){
            e=mpow(e,v);
        }
        v=mpow(v,v);
        k=k>>1;
    }
    return e;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    long long n,k;
    cin>>n>>k;
    vector <vector<long long>> v(n+1,vector<long long>(n+1));
    for(long long i=1;i<=n;i++){
        for(long long j=1;j<=n;j++){
            cin>>v[i][j];
            v[i][j] %= MOD;
        }
    }
    vector <vector<long long>> res=fast(v,k);
    for(long long i=1;i<=n;i++){
        for(long long j=1;j<=n;j++){
            cout<<res[i][j]<<" ";
        }
        cout<<'\n';
    }
}


