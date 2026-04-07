#include <iostream>
#include <queue>
#include <vector>
#include <cmath>
#include <unordered_map>
using namespace std;

int gcd(int l,int r){
    if(r==0){
        return l;
    }
    return gcd(r,l%r);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n,m;
    cin>>n>>m;
    vector<int> v(n+1);
    for(int i=1;i<=n;i++){
        int x;
        cin>>x;
        v[i]=x;
    }
    vector<vector<int>> dp(n+1,vector<int>(n+1));
    for(int i=1;i<=n;i++){
        dp[i][i]=v[i];
        for(int j=i+1;j<=n;j++){
            dp[i][j]=gcd(dp[i][j-1],v[j]);
        }

    }
    while(m--){
        int l,r;
        cin>>l>>r;
        cout<<dp[l][r]<<'\n';
    }
}


