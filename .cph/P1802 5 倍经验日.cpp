#include<bits/stdc++.h>
using namespace std;

int n,x;
int l[1001],w[1001],u[1001];
long long f[1001][1001];
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n>>x;
    for(int i=1;i<=n;i++){
        cin>>l[i]>>w[i]>>u[i];
    }
    for(int i=1;i<=n;i++){
        for(int j=0;j<=x;j++){
            f[i][j]=f[i-1][j];
            if(j>=u[i]){
                f[i][j]=max(f[i][j]+l[i],f[i-1][j-u[i]]+w[i]);
            }
            else{
                f[i][j]+=l[i];
            }
        }
    }
    cout<<f[n][x]*5;
}

