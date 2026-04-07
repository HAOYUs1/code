#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <unordered_map>
using namespace std;
typedef unsigned long long ull;

vector <int> v;
vector <int> diff;

void solve(){
    int x,y,z;
    cin>>x>>y>>z;
    diff[x]+=z;
    diff[y+1]-=z;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n,p;
    int m=101;
    cin>>n>>p;
    v.resize(n+1,0);
    diff.resize(n+1,0);
    for(int i=1;i<=n;i++){
        cin>>v[i];
        diff[i]=v[i]-v[i-1];
    }
    while(p--){
        solve();
    }    
    for(int i=1;i<=n;i++){
        diff[i]=diff[i]+diff[i-1];
        if(diff[i]<m){
            m=diff[i];;
        }
    }
    cout<<m;
}

